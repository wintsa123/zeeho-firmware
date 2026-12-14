// 功能：将 USB 端口号映射为硬件原始端口号：驱动提供 find_raw_port_number 回调时调用，否则原样返回传入的端口号。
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
