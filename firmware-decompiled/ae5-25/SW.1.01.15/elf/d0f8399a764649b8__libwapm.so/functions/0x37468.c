// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：WebRtc_FreeBinaryDelayEstimator
// 地址：0x37468
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtc_FreeBinaryDelayEstimator(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handle != NULL","src/modules/audio_processing/utility/delay_estimator.c",0x3f,
                  "WebRtc_FreeBinaryDelayEstimator");
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    *param_1 = 0;
  }
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
    param_1[2] = 0;
  }
  if ((void *)param_1[3] != (void *)0x0) {
    free((void *)param_1[3]);
  }
  if ((void *)param_1[4] != (void *)0x0) {
    free((void *)param_1[4]);
  }
  if ((void *)param_1[1] != (void *)0x0) {
    free((void *)param_1[1]);
  }
  free(param_1);
  return 0;
}
