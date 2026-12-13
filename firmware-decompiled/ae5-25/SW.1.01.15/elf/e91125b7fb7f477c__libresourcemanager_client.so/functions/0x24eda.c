// 功能：析构 ITransportChannelCToS 对象。
// 名称：~ITransportChannelCToS
// 地址：0x24eda
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ITransportChannelCToS::~ITransportChannelCToS() */

ITransportChannelCToS * __thiscall
resourcemanager::ITransportChannelCToS::~ITransportChannelCToS(ITransportChannelCToS *this)

{
  ~ITransportChannelCToS(this);
  operator_delete(this,0xc);
  return this;
}
