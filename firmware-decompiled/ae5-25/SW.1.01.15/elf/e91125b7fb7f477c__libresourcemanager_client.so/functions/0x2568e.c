// 功能：析构 BnTransportChannelCToS 对象。
// 名称：~BnTransportChannelCToS
// 地址：0x2568e
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::BnTransportChannelCToS::~BnTransportChannelCToS() */

BnTransportChannelCToS * __thiscall
resourcemanager::BnTransportChannelCToS::~BnTransportChannelCToS(BnTransportChannelCToS *this)

{
  ~BnTransportChannelCToS(this);
  operator_delete(this,0x1c);
  return this;
}
