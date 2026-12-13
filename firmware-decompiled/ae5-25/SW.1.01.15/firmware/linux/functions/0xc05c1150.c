// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：usb_hcd_find_raw_port_number
// 地址：0xc05c1150
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_hcd_find_raw_port_number(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x9c) + 0xac);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return param_2;
  }
                    /* WARNING: Could not recover jumptable at 0xc05c115a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
