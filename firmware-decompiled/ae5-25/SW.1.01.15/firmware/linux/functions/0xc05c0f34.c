// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：usb_hcd_disable_endpoint
// 地址：0xc05c0f34
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_hcd_disable_endpoint(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*(int *)(param_1 + 0x34) + 0x9c) + 0x44);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc05c0f3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
