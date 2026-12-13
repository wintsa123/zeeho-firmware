// 功能：功能未能确认；可见对 WebRtc_CreateBuffer、WebRtc_CreateDelayEstimatorFarend 的调用。
// 名称：WebRtcAec_CreateAec
// 地址：0x83f3c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAec_CreateAec(AecCore**) */

undefined4 WebRtcAec_CreateAec(AecCore **param_1)

{
  AecCore *pAVar1;
  int iVar2;
  void *pvVar3;

  pAVar1 = malloc(0xd904);
  *param_1 = pAVar1;
  if (pAVar1 == (AecCore *)0x0) {
    return 0xffffffff;
  }
  iVar2 = WebRtc_CreateBuffer(0x90,2);
  *(int *)(pAVar1 + 0x18) = iVar2;
  if (iVar2 != 0) {
    iVar2 = WebRtc_CreateBuffer(0x90,2);
    *(int *)(pAVar1 + 0x1c) = iVar2;
    if (iVar2 != 0) {
      iVar2 = WebRtc_CreateBuffer(0x90,2);
      *(int *)(pAVar1 + 0x20) = iVar2;
      if (iVar2 != 0) {
        iVar2 = WebRtc_CreateBuffer(0x90,2);
        *(int *)(pAVar1 + 0x24) = iVar2;
        if (iVar2 != 0) {
          iVar2 = WebRtc_CreateBuffer(0xfa,0x208);
          *(int *)(pAVar1 + 0xd68c) = iVar2;
          if (iVar2 != 0) {
            iVar2 = WebRtc_CreateBuffer(0xfa,0x208);
            *(int *)(pAVar1 + 0xd690) = iVar2;
            if (iVar2 != 0) {
              pvVar3 = (void *)WebRtc_CreateDelayEstimatorFarend(0x41,0x4b);
              *(void **)(pAVar1 + 0xd8f4) = pvVar3;
              if (pvVar3 != (void *)0x0) {
                iVar2 = WebRtc_CreateDelayEstimator(pvVar3,0xf);
                *(int *)(pAVar1 + 0xd8f8) = iVar2;
                if (iVar2 != 0) {
                  return 0;
                }
              }
            }
          }
        }
      }
    }
  }
  WebRtcAec_FreeAec(pAVar1);
  return 0xffffffff;
}
