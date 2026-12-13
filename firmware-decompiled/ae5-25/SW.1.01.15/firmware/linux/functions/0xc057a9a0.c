// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_AtomDecrement 的调用。
// 名称：_ReleaseFdPrivate
// 地址：0xc057a9a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 _ReleaseFdPrivate(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iStack_1c;

  iVar2 = *(int *)(param_1 + 4);
  iStack_1c = 0;
  puVar3 = *(undefined4 **)(param_1 + 8);
  uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x30) + 0x78);
  uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x30) + 0x7c);
  gckOS_AcquireMutex(*(undefined4 *)(iVar2 + 4),uVar1,0xffffffff);
  gckOS_AtomDecrement(*(undefined4 *)(iVar2 + 4),puVar3[2],&iStack_1c);
  if ((iStack_1c == 1) && (puVar3[3] != 0)) {
    gckKERNEL_FreeIntegerId(uVar4);
  }
  gckOS_ReleaseMutex(*(undefined4 *)(iVar2 + 4),uVar1);
  if (iStack_1c == 1) {
    gckVIDMEM_Free(iVar2,*puVar3);
    gckOS_AtomDestroy(*(undefined4 *)(iVar2 + 4),puVar3[2]);
    gckOS_DeleteMutex(*(undefined4 *)(iVar2 + 4),puVar3[1]);
    gckOS_Free(*(undefined4 *)(iVar2 + 4),puVar3);
  }
  gckOS_Free(*(undefined4 *)(*(int *)(param_1 + 4) + 4),param_1);
  return 0;
}
