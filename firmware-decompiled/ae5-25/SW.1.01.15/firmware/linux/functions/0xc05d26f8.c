// 功能：读取 Gadget 当前 USB 帧号：调用 gadget->ops 的 get_frame_number（偏移 0 回调）并返回。
// 名称：usb_gadget_frame_number
// 地址：0xc05d26f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_gadget_frame_number(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc05d26fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(param_1 + 0x14))();
  return;
}
