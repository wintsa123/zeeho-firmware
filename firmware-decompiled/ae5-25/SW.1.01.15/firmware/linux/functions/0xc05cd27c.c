// 功能：将调用转交给 usb_stor_reset_common_constprop_0。
// 名称：usb_stor_Bulk_reset
// 地址：0xc05cd27c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_stor_Bulk_reset(int param_1)

{
  usb_stor_reset_common_constprop_0(param_1,0xff,*(undefined1 *)(param_1 + 0x43),0,0);
  return;
}
