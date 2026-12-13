// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_0007a16c
// 地址：0x7a16c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007a16c(undefined4 *param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (DAT_000dafdc == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_0001b380();
    *param_1 = uVar1;
    uVar1 = 2;
  }
                    /* WARNING: Could not recover jumptable at 0x0007a17e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar1);
  return;
}
