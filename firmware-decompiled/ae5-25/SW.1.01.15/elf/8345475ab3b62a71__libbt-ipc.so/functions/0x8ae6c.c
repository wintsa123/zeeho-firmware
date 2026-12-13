// 功能：功能未能确认；可见对 WebRtc_CreateBinaryDelayEstimator、WebRtc_FreeDelayEstimator 的调用。
// 名称：WebRtc_CreateDelayEstimator
// 地址：0x8ae6c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_CreateDelayEstimator(void*, int) */

undefined4 * WebRtc_CreateDelayEstimator(void *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;

  if ((param_1 == (void *)0x0) || (puVar1 = malloc(0x10), puVar1 == (undefined4 *)0x0)) {
    return (undefined4 *)0x0;
  }
  iVar2 = WebRtc_CreateBinaryDelayEstimator
                    (*(BinaryDelayEstimatorFarend **)((int)param_1 + 0xc),param_2);
  iVar4 = *(int *)((int)param_1 + 8);
  puVar1[3] = iVar2;
  pvVar3 = malloc(iVar4 << 2);
  puVar1[2] = iVar4;
  *puVar1 = pvVar3;
  if (pvVar3 == (void *)0x0 || iVar2 == 0) {
    WebRtc_FreeDelayEstimator(puVar1);
    return (undefined4 *)0x0;
  }
  return puVar1;
}
