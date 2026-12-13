// 功能：通过表中偏移 0x20 处的函数指针转发调用。
// 名称：usb_gadget_udc_reset
// 地址：0xc05d289c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_gadget_udc_reset(undefined4 param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0xc05d289e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + 0x20))();
  return;
}
