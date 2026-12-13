// 功能：IDiscPlayerCallback：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x29c7c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::IDiscPlayerCallback::getInterfaceDescriptor() const */

undefined4 * spdiscplayer::IDiscPlayerCallback::getInterfaceDescriptor(void)

{
  return &descriptor;
}
