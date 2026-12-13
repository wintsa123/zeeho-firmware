// 功能：将调用转交给 spdiscplayer::IDiscPlayerCallback::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x29ca0
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spdiscplayer::IDiscPlayerCallback>::getInterfaceDescriptor() const */

void android::BnInterface<spdiscplayer::IDiscPlayerCallback>::getInterfaceDescriptor(void)

{
  spdiscplayer::IDiscPlayerCallback::getInterfaceDescriptor();
  return;
}
