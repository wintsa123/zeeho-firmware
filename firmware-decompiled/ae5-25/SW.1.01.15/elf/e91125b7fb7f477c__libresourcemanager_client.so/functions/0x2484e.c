// 功能：将调用转交给 getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x2484e
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   android::BnInterface<resourcemanager::ITransportChannelSToC>::getInterfaceDescriptor() const */

void __thiscall
android::BnInterface<resourcemanager::ITransportChannelSToC>::getInterfaceDescriptor
          (BnInterface<resourcemanager::ITransportChannelSToC> *this)

{
  getInterfaceDescriptor();
  return;
}
