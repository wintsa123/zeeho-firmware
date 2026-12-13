// 功能：功能未能确认；可见对 WebRtc_InitBinaryDelayEstimator 的调用。
// 名称：WebRtc_InitDelayEstimator
// 地址：0x37928
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtc_InitDelayEstimator(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == (undefined4 *)0x0) ||
     (iVar1 = WebRtc_InitBinaryDelayEstimator(param_1[5]), iVar1 != 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    memset((void *)*param_1,0,param_1[4] << 2);
    memset((void *)param_1[1],0,param_1[4] << 2);
    param_1[2] = 0;
    param_1[3] = 0;
    uVar2 = 0;
  }
  return uVar2;
}
