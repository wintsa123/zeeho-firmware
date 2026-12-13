// 功能：将调用转交给 usb_create_shared_hcd，不传入参数。
// 名称：usb_create_hcd
// 地址：0xc05bf864
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_create_hcd(void)

{
  usb_create_shared_hcd();
  return;
}
