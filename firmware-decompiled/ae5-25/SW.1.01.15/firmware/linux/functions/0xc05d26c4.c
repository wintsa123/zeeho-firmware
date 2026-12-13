// 功能：通过表中偏移 0x18 处的函数指针转发调用。
// 名称：usb_ep_clear_halt
// 地址：0xc05d26c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_ep_clear_halt(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc05d26ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 8) + 0x18))(param_1,0);
  return;
}
