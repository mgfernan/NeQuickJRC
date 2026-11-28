/**
 * NeQuickG Unit test
 *
 * @author Angela Aragon-Angel (maria-angeles.aragon@ec.europa.eu)
 * @ingroup NeQuickG_JRC_UT
 * @copyright Joint Research Centre (JRC), 2019<br>
 *  This software has been released as free and open source software
 *  under the terms of the European Union Public Licence (EUPL), version 1.<br>
 *  Questions? Submit your query at https://www.gsc-europa.eu/contact-us/helpdesk
 * @file
 */
#include <stdbool.h>
#include <stdio.h>

#include "NeQuickG_JRC_API_test.h"
#include "NeQuickG_JRC_Az_test.h"
#include "NeQuickG_JRC_iono_E_layer_test.h"
#include "NeQuickG_JRC_iono_F1_layer_test.h"
#include "NeQuickG_JRC_iono_F2_layer_fourier_coefficients_test.h"
#include "NeQuickG_JRC_iono_F2_layer_test.h"
#include "NeQuickG_JRC_iono_layer_amplitudes_test.h"
#include "NeQuickG_JRC_iono_layer_thickness_test.h"
#include "NeQuickG_JRC_MODIP_test.h"
#include "NeQuickG_JRC_ray_test.h"
#include "NeQuickG_JRC_solar_test.h"

int main(int argc, char* argv[]){

  const char* pModip_file = "";
  const char* pCCIR_folder = "";

#ifndef FTR_MODIP_CCIR_AS_CONSTANTS
  if (argc != 3) {
    fprintf(stderr, "usage: %s <modip_file> <CCIR_folder>\n", argv[0]);
    return 2;
  }
  pModip_file = argv[1];
  pCCIR_folder = argv[2];
#else
  /* MODIP grid and CCIR data are compiled in: no arguments required. */
  (void)argc;
  (void)argv;
#endif

  bool ret = true;

  fprintf(stderr, "NeQuickG API test\n");
  if (!NeQuickG_API_test(pModip_file, pCCIR_folder)) {
    ret = false;
  }

  fprintf(stderr, "NeQuickG modip test\n");
  if (!NeQuickG_modip_test()) {
    ret = false;
  }

  fprintf(stderr, "NeQuickG Az test\n");
  if (!NeQuickG_Az_test()) {
    ret = false;
  }

  fprintf(stderr, "NeQuickG solar test\n");
  if (!NeQuickG_solar_test()) {
    ret = false;
  }

  fprintf(stderr, "NeQuickG iono E layer test\n");
  if (!NeQuickG_iono_E_layer_test()) {
    ret = false;
  }

  fprintf(stderr, "NeQuickG iono F1 layer test\n");
  if (!NeQuickG_iono_F1_layer_test()) {
    ret = false;
  }

  fprintf(stderr, "NeQuickG iono F2 layer fourier coefficients test\n");
  if (!ITU_F2_layer_coefficients_test()) {
    ret = false;
  }

  fprintf(stderr, "NeQuickG iono F2 layer test\n");
  if (!NeQuickG_iono_F2_layer_test()) {
    ret = false;
  }

  fprintf(stderr, "NeQuickG iono layer thickness test\n");
  if (!NeQuickG_iono_layer_thickness_test()) {
    ret = false;
  }

  fprintf(stderr, "NeQuickG iono layer amplitudes test\n");
  if (!NeQuickG_iono_layer_amplitudes_test()) {
    ret = false;
  }

  fprintf(stderr, "NeQuickG ray test\n");
  if (!NeQuickG_ray_test()) {
    ret = false;
  }

  fprintf(stderr, "NeQuickG unit test finished result: %s\n", ret ? "PASSED" : "FAILED");
  return ret ? 0 : 1;
}
#if defined(FTR_MODIP_CCIR_AS_CONSTANTS) && (defined(__GNUC__) || defined(__GNUG__))
  #pragma GCC diagnostic pop
#endif
