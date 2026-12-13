// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：usb_free_all_descriptors
// 地址：0xc05ceab8
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_free_all_descriptors(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 8));
  kfree(*(undefined4 *)(param_1 + 0xc));
  kfree(*(undefined4 *)(param_1 + 0x10));
  kfree(*(undefined4 *)(param_1 + 0x14));
  return;
}
