// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：WebRtc_InitBinaryDelayEstimator
// 地址：0x37548
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtc_InitBinaryDelayEstimator(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handle != NULL","src/modules/audio_processing/utility/delay_estimator.c",0xa4,
                  "WebRtc_InitBinaryDelayEstimator");
  }
  memset((void *)param_1[2],0,param_1[8] << 2);
  memset((void *)param_1[3],0,param_1[8] << 2);
  memset((void *)param_1[4],0,param_1[9] << 2);
  memset((void *)param_1[1],0,param_1[8] << 2);
  for (iVar1 = 0; iVar1 < param_1[8]; iVar1 = iVar1 + 1) {
    *(undefined4 *)(*param_1 + iVar1 * 4) = 0x2800;
  }
  param_1[5] = 0x4000;
  param_1[6] = 0x4000;
  param_1[7] = -2;
  return 0;
}
