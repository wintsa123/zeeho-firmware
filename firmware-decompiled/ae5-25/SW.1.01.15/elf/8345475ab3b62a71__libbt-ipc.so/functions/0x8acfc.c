// 功能：功能未能确认；可见对 WebRtc_CreateBinaryDelayEstimatorFarend、WebRtc_FreeDelayEstimatorFarend 的调用。
// 名称：WebRtc_CreateDelayEstimatorFarend
// 地址：0x8acfc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_CreateDelayEstimatorFarend(int, int) */

undefined4 * WebRtc_CreateDelayEstimatorFarend(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;

  if ((param_1 < 0x2b) || (puVar1 = malloc(0x10), puVar1 == (undefined4 *)0x0)) {
    return (undefined4 *)0x0;
  }
  iVar2 = WebRtc_CreateBinaryDelayEstimatorFarend(param_2);
  puVar1[3] = iVar2;
  pvVar3 = malloc(param_1 << 2);
  puVar1[2] = param_1;
  *puVar1 = pvVar3;
  puVar4 = puVar1;
  if (pvVar3 == (void *)0x0 || iVar2 == 0) {
    puVar4 = (undefined4 *)0x0;
    WebRtc_FreeDelayEstimatorFarend(puVar1);
  }
  return puVar4;
}
