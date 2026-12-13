// 功能：IBlueToothCallback：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x3f938
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::IBlueToothCallback::getInterfaceDescriptor() const */

undefined4 * spbt::IBlueToothCallback::getInterfaceDescriptor(void)

{
  return &descriptor;
}
