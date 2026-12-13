// 功能：IPlfCtrlCallback：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x1ce64
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::IPlfCtrlCallback::getInterfaceDescriptor() const */

undefined4 * spplfctrl::IPlfCtrlCallback::getInterfaceDescriptor(void)

{
  return &descriptor;
}
