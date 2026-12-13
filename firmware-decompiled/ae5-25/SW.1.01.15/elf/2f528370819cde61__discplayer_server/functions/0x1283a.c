// 功能：将调用转交给 spdiscplayer::IDiscPlayer::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x1283a
// 组件：discplayer_server
// 反编译器：Ghidra 12.2

/* android::BnInterface<spdiscplayer::IDiscPlayer>::getInterfaceDescriptor() const */

void android::BnInterface<spdiscplayer::IDiscPlayer>::getInterfaceDescriptor(void)

{
  spdiscplayer::IDiscPlayer::getInterfaceDescriptor();
  return;
}
