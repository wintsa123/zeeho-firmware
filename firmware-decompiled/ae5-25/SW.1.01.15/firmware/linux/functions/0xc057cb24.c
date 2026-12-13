// 功能：功能未能确认；可见对 gckEVENT_Notify、gckOS_ReadRegisterEx 的调用。
// 名称：gckHARDWARE_Interrupt
// 地址：0xc057cb24
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckHARDWARE_Interrupt(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_14 [2];

  aiStack_14[0] = 0;
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x14);
  if (param_2 == 0) {
    iVar1 = gckEVENT_Notify(uVar2);
    return iVar1;
  }
  iVar1 = gckOS_ReadRegisterEx
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x10,aiStack_14);
  if (-1 < iVar1) {
    iVar1 = 6;
    if (aiStack_14[0] != 0) {
      gckOS_AtomClearMask(*(undefined4 *)(param_1 + 0x5f4));
      iVar1 = gckEVENT_Interrupt(uVar2,aiStack_14[0]);
      return iVar1;
    }
  }
  return iVar1;
}
