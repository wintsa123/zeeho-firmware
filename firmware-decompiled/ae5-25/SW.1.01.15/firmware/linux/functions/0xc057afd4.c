// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_AtomDecrement 的调用。
// 名称：gckVIDMEM_NODE_Dereference
// 地址：0xc057afd4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckVIDMEM_NODE_Dereference(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int aiStack_1c [2];

  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x78);
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x7c);
  aiStack_1c[0] = 0;
  gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),uVar1,0xffffffff);
  gckOS_AtomDecrement(*(undefined4 *)(param_1 + 4),param_2[2],aiStack_1c);
  if ((aiStack_1c[0] == 1) && (param_2[3] != 0)) {
    gckKERNEL_FreeIntegerId(uVar2);
  }
  gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),uVar1);
  if (aiStack_1c[0] == 1) {
    gckVIDMEM_Free(param_1,*param_2);
    gckOS_AtomDestroy(*(undefined4 *)(param_1 + 4),param_2[2]);
    gckOS_DeleteMutex(*(undefined4 *)(param_1 + 4),param_2[1]);
    gckOS_Free(*(undefined4 *)(param_1 + 4),param_2);
    return 0;
  }
  return 0;
}
