// 功能：功能未能确认；可见对 WebRtc_FreeBinaryDelayEstimator 的调用。
// 名称：WebRtc_CreateBinaryDelayEstimator
// 地址：0x8b394
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_CreateBinaryDelayEstimator(BinaryDelayEstimatorFarend*, int) */

BinaryDelayEstimator *
WebRtc_CreateBinaryDelayEstimator(BinaryDelayEstimatorFarend *param_1,int param_2)

{
  BinaryDelayEstimator *pBVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  BinaryDelayEstimator *pBVar8;
  size_t __size;

  uVar6 = (uint)~param_2 >> 0x1f;
  if (param_1 == (BinaryDelayEstimatorFarend *)0x0) {
    uVar6 = 0;
  }
  if ((uVar6 == 0) || (pBVar1 = malloc(0x38), pBVar1 == (BinaryDelayEstimator *)0x0)) {
    return (BinaryDelayEstimator *)0x0;
  }
  iVar7 = *(int *)(param_1 + 8);
  *(BinaryDelayEstimatorFarend **)(pBVar1 + 0x34) = param_1;
  *(int *)(pBVar1 + 0xc) = param_2 + 1;
  __size = (iVar7 + 1) * 4;
  pvVar2 = malloc(__size);
  *(void **)pBVar1 = pvVar2;
  pvVar3 = malloc(__size - 4);
  *(void **)(pBVar1 + 4) = pvVar3;
  pvVar4 = malloc((param_2 + 1) * 4);
  *(void **)(pBVar1 + 8) = pvVar4;
  pvVar5 = malloc(__size);
  *(void **)(pBVar1 + 0x2c) = pvVar5;
  pBVar8 = pBVar1;
  if (pvVar5 == (void *)0x0 ||
      (pvVar4 == (void *)0x0 || (pvVar2 == (void *)0x0 || pvVar3 == (void *)0x0))) {
    pBVar8 = (BinaryDelayEstimator *)0x0;
    WebRtc_FreeBinaryDelayEstimator(pBVar1);
  }
  return pBVar8;
}
