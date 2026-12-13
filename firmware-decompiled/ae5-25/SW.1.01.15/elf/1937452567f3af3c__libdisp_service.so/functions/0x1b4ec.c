// 功能：将调用转交给 dispctrl::IDispControl::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x1b4ec
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<dispctrl::IDispControl>::getInterfaceDescriptor() const */

void android::BnInterface<dispctrl::IDispControl>::getInterfaceDescriptor(void)

{
  dispctrl::IDispControl::getInterfaceDescriptor();
  return;
}
