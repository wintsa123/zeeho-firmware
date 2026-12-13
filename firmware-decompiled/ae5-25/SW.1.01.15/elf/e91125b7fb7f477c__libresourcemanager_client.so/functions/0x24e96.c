// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x24e96
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<resourcemanager::ITransportChannelCToS>::~BpInterface() */

BpInterface<resourcemanager::ITransportChannelCToS> * __thiscall
android::BpInterface<resourcemanager::ITransportChannelCToS>::~BpInterface
          (BpInterface<resourcemanager::ITransportChannelCToS> *this)

{
  ~BpInterface(this);
  operator_delete(this,0x1c);
  return this;
}
