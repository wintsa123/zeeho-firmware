// 功能：同步 HCD 未完成取消操作：本实现函数体仅执行 disableIRQinterrupts/enableIRQinterrupts 后返回，为空的同步接口。
// 名称：usb_hcd_synchronize_unlinks
// 地址：0xc05c0f94
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_hcd_synchronize_unlinks(void)

{
  disableIRQinterrupts();
  enableIRQinterrupts();
  return;
}
