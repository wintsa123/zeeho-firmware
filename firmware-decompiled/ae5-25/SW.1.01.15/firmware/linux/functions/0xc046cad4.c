// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：do_invalidatepage
// 地址：0xc046cad4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc046caea) */

void do_invalidatepage(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*(int *)(param_1 + 4) + 0x2c) + 0x20);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = block_invalidatepage + 1;
  }
                    /* WARNING: Could not recover jumptable at 0xc046cadc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
