// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：save_screen
// 地址：0xc055f908
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void save_screen(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = is_console_locked();
  if (_DAT_c083a4c4 == 0 && iVar1 == 0) {
    warn_slowpath_null("drivers/tty/vt/vt.c",0x279);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xd0) + 0x4c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc055f93c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}
