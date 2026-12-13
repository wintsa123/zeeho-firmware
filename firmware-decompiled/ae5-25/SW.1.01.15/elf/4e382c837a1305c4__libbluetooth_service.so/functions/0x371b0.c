// 功能：IBlueToothDataReceiver：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x371b0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::IBlueToothDataReceiver::getInterfaceDescriptor() const */

undefined4 * spbt::IBlueToothDataReceiver::getInterfaceDescriptor(void)

{
  return &descriptor;
}
