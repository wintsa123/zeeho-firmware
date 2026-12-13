// 功能：析构 BpTransportChannelCToS 对象。
// 名称：~BpTransportChannelCToS
// 地址：0x25746
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::BpTransportChannelCToS::~BpTransportChannelCToS() */

BpTransportChannelCToS * __thiscall
resourcemanager::BpTransportChannelCToS::~BpTransportChannelCToS(BpTransportChannelCToS *this)

{
  ~BpTransportChannelCToS(this);
  operator_delete(this,0x1c);
  return this;
}
