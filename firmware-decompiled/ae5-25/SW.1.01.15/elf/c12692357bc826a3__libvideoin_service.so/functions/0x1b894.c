// 功能：IVideoInCallback：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x1b894
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::IVideoInCallback::getInterfaceDescriptor() const */

undefined4 * videoin::IVideoInCallback::getInterfaceDescriptor(void)

{
  return &descriptor;
}
