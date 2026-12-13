// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：client_disconnect_notify
// 地址：0xc04d033c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04d034c) */

void client_disconnect_notify(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (*(int *)(param_1 + 0x2c) == 0) {
                    /* WARNING: Subroutine does not return */
    link_group_part_0();
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + 8);
  if ((iVar1 == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0xc), UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc04d034e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}
