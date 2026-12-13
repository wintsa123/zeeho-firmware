// 功能：构造 ITransportChannelSToC 对象。
// 名称：ITransportChannelSToC
// 地址：0x24a4c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ITransportChannelSToC::ITransportChannelSToC() */

ITransportChannelSToC * __thiscall
resourcemanager::ITransportChannelSToC::ITransportChannelSToC(ITransportChannelSToC *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x39d40;
  *(undefined4 *)(this + 4) = 0x39d6c;
  return this;
}
