// 功能：IDiscPlayer：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x2a838
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::IDiscPlayer::getInterfaceDescriptor() const */

undefined4 * spdiscplayer::IDiscPlayer::getInterfaceDescriptor(void)

{
  return &descriptor;
}
