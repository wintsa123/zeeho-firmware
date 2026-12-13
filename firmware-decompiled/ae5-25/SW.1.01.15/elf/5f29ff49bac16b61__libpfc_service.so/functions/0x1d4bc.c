// 功能：IPlatformControl：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x1d4bc
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::IPlatformControl::getInterfaceDescriptor() const */

undefined4 * spplfctrl::IPlatformControl::getInterfaceDescriptor(void)

{
  return &descriptor;
}
