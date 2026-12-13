// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：_ITM_addUserCommitAction
// 地址：0x16e34
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _ITM_addUserCommitAction
               (undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar4 = *piVar1;
  if (param_4 != 0 || param_3 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00016f94("resumingTransactionId in _ITM_addUserCommitAction must be _ITM_noTransactionId");
  }
  iVar2 = *(int *)(iVar4 + 0xc4);
  if (iVar2 == *(int *)(iVar4 + 0xc0)) {
    FUN_00016ee4(iVar4 + 0xc0);
    iVar2 = *(int *)(iVar4 + 0xc4);
  }
  *(int *)(iVar4 + 0xc4) = iVar2 + 1;
  iVar3 = *(int *)(iVar4 + 200) + iVar2 * 0x18;
  *(undefined4 *)(*(int *)(iVar4 + 200) + iVar2 * 0x18) = param_1;
  *(undefined1 *)(iVar3 + 8) = 1;
  *(undefined4 *)(iVar3 + 0x10) = 1;
  *(undefined4 *)(iVar3 + 0x14) = 0;
  *(undefined4 *)(iVar3 + 4) = param_5;
  return;
}
