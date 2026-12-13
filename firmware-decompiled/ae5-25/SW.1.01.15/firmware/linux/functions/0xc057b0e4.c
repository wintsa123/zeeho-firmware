// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckKERNEL_QueryIntegerId 的调用。
// 名称：gckVIDMEM_NODE_Import
// 地址：0xc057b0e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckVIDMEM_NODE_Import(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iStack_28;
  undefined1 auStack_24 [4];

  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x7c);
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x78);
  iStack_28 = 0;
  iVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),uVar2,0xffffffff);
  if (-1 < iVar1) {
    iVar1 = gckKERNEL_QueryIntegerId(uVar3,param_2,&iStack_28);
    if (iVar1 < 0) {
      gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),uVar2);
      return iVar1;
    }
    gckOS_AtomIncrement(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iStack_28 + 8),auStack_24);
    gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),uVar2);
    iVar1 = gckVIDMEM_HANDLE_Allocate(param_1,iStack_28,param_3);
    if (iVar1 < 0) {
      gckVIDMEM_NODE_Dereference(param_1,iStack_28);
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}
