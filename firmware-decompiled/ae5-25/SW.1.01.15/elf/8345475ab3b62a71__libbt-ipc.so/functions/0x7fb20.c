// 功能：功能未能确认；可见对 WebRtcAec_GetDelayMetricsCore 的调用。
// 名称：WebRtcAec_GetDelayMetrics
// 地址：0x7fb20
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAec_GetDelayMetrics(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_2 == (int *)0x0) || (param_3 == (int *)0x0)) {
    *(undefined4 *)(param_1 + 0x5c) = 0x2ee3;
    return 0xffffffff;
  }
  if (*(short *)(param_1 + 0x24) == 0x2a) {
    iVar2 = WebRtcAec_GetDelayMetricsCore(*(AecCore **)(param_1 + 100),param_2,param_3);
    if (iVar2 == -1) {
      *(undefined4 *)(param_1 + 0x5c) = 0x2ee1;
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x5c) = 0x2ee2;
  }
  return uVar1;
}
