// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：tty_driver_flush_buffer
// 地址：0xc05569e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_driver_flush_buffer(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x10) + 0x54);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc05569e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
