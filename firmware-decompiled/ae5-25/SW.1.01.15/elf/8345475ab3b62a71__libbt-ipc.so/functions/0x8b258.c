// 功能：功能未能确认；可见对 WebRtc_FreeBinaryDelayEstimatorFarend 的调用。
// 名称：WebRtc_CreateBinaryDelayEstimatorFarend
// 地址：0x8b258
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_CreateBinaryDelayEstimatorFarend(int) */

BinaryDelayEstimatorFarend * WebRtc_CreateBinaryDelayEstimatorFarend(int param_1)

{
  BinaryDelayEstimatorFarend *pBVar1;
  void *pvVar2;
  void *pvVar3;
  BinaryDelayEstimatorFarend *pBVar4;

  if ((param_1 < 2) || (pBVar1 = malloc(0xc), pBVar1 == (BinaryDelayEstimatorFarend *)0x0)) {
    return (BinaryDelayEstimatorFarend *)0x0;
  }
  *(int *)(pBVar1 + 8) = param_1;
  pvVar2 = malloc(param_1 << 2);
  *(void **)(pBVar1 + 4) = pvVar2;
  pvVar3 = malloc(param_1 << 2);
  *(void **)pBVar1 = pvVar3;
  pBVar4 = pBVar1;
  if (pvVar3 == (void *)0x0 || pvVar2 == (void *)0x0) {
    pBVar4 = (BinaryDelayEstimatorFarend *)0x0;
    WebRtc_FreeBinaryDelayEstimatorFarend(pBVar1);
  }
  return pBVar4;
}
