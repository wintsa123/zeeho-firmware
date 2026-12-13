// 功能：IFilePlayerCallback：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x239b4
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::IFilePlayerCallback::getInterfaceDescriptor() const */

undefined4 * spfileplayer::IFilePlayerCallback::getInterfaceDescriptor(void)

{
  return &descriptor;
}
