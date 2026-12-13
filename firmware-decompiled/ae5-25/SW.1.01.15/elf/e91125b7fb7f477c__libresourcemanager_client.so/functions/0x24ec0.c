// 功能：析构 ITransportChannelCToS 对象。
// 名称：~ITransportChannelCToS
// 地址：0x24ec0
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00024da6) */
/* WARNING: Removing unreachable block (ram,0x00024dac) */
/* resourcemanager::ITransportChannelCToS::~ITransportChannelCToS() */

ITransportChannelCToS * __thiscall
resourcemanager::ITransportChannelCToS::~ITransportChannelCToS(ITransportChannelCToS *this)

{
  *(undefined4 *)this = 0x39cf0;
  *(undefined4 *)(this + 4) = 0x39d1c;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
