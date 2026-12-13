// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_41b76242
// 地址：0x41b76242
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b76242(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x18);
  uVar1 = QPageLayout::units((QPageLayout *)(param_1 + 1));
                    /* WARNING: Could not recover jumptable at 0x41b7625e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar1);
  return;
}
