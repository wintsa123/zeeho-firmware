// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：kernel_sendpage
// 地址：0xc0616d50
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernel_sendpage(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x18) + 0x44);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    sock_no_sendpage();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0616d5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
