// 功能：析构 ITransportChannelSToC 对象。
// 名称：~ITransportChannelSToC
// 地址：0x24ba0
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00024a86) */
/* WARNING: Removing unreachable block (ram,0x00024a8c) */
/* resourcemanager::ITransportChannelSToC::~ITransportChannelSToC() */

ITransportChannelSToC * __thiscall
resourcemanager::ITransportChannelSToC::~ITransportChannelSToC(ITransportChannelSToC *this)

{
  *(undefined4 *)this = 0x39d40;
  *(undefined4 *)(this + 4) = 0x39d6c;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
