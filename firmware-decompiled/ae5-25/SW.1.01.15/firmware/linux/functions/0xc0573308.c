// 功能：功能未能确认；可见对 gckHARDWARE_IsFeatureAvailable、gckOS_CreateSignal 的调用。
// 名称：gckCOMMAND_Destroy
// 地址：0xc0573308
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckCOMMAND_Destroy(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_14 [4];

  if (param_1[5] != 0) {
    uVar3 = *(undefined4 *)(param_1[1] + 0xc);
    iVar1 = gckHARDWARE_IsFeatureAvailable(uVar3,0x44);
    if (iVar1 == 1) {
      iVar1 = param_1[0x26];
      if (iVar1 == 0) {
        iVar1 = gckOS_CreateSignal(param_1[2],1,param_1 + 0x26);
        if (iVar1 < 0) goto LAB_c0573314;
        iVar1 = param_1[0x26];
      }
      iVar1 = gckEVENT_Stop(*(undefined4 *)(param_1[1] + 0x14),param_1[0x25],param_1[0x1e],
                            param_1[0x1f],iVar1,param_1 + 0x20);
    }
    else {
      iVar1 = gckHARDWARE_End(uVar3,param_1[0x1f],param_1 + 0x20);
      if ((iVar1 < 0) ||
         (iVar1 = gckHARDWARE_UpdateQueueTail
                            (*(undefined4 *)(param_1[1] + 0xc),param_1[0x17],param_1[0x19]),
         iVar1 < 0)) goto LAB_c0573314;
      iVar1 = gckHARDWARE_GetIdle(uVar3,1,auStack_14);
    }
    if (-1 < iVar1) {
      param_1[5] = 0;
    }
  }
LAB_c0573314:
  puVar2 = param_1;
  do {
    if (puVar2[0xe] != 0) {
      gckOS_DestroySignal(param_1[2]);
    }
    if (puVar2[0x10] != 0) {
      gckOS_FreeNonPagedMemory(param_1[2],param_1[3],puVar2[0xf]);
    }
    puVar2 = puVar2 + 4;
  } while (param_1 + 8 != puVar2);
  if (param_1[0x26] != 0) {
    gckOS_DestroySignal(param_1[2]);
  }
  if (param_1[0xb] != 0) {
    gckOS_DeleteMutex(param_1[2]);
  }
  if (param_1[0xc] != 0) {
    gckOS_DeleteMutex(param_1[2]);
  }
  if (param_1[10] != 0) {
    gckOS_DeleteMutex(param_1[2]);
  }
  if (param_1[0xd] != 0) {
    gckOS_DestroySemaphore(param_1[2]);
  }
  if (param_1[0x24] != 0) {
    gckOS_AtomDestroy(param_1[2]);
  }
  if (param_1[0x1d] != 0) {
    gckOS_Free(param_1[2]);
    param_1[0x1d] = 0;
  }
  if (param_1[0x22a] != 0) {
    gckFENCE_Destory(param_1[2]);
  }
  *param_1 = 0;
  gckOS_Free(param_1[2],param_1);
  return 0;
}
