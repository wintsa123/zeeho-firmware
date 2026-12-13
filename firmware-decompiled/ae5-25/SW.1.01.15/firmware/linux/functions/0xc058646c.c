// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：platform_drv_shutdown
// 地址：0xc058646c
// 组件：Linux
// 反编译器：Ghidra 12.2

void platform_drv_shutdown(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x44) + -0xc);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0586476. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1 + -0x10);
  return;
}
