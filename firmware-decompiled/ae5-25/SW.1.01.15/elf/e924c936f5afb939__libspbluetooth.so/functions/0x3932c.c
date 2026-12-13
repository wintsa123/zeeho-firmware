// 功能：IBlueTooth：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x3932c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::IBlueTooth::getInterfaceDescriptor() const */

undefined4 * spbt::IBlueTooth::getInterfaceDescriptor(void)

{
  return &descriptor;
}
