// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x2503e
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<resourcemanager::ITransportChannelCToS>::~BnInterface() */

BnInterface<resourcemanager::ITransportChannelCToS> * __thiscall
android::BnInterface<resourcemanager::ITransportChannelCToS>::~BnInterface
          (BnInterface<resourcemanager::ITransportChannelCToS> *this)

{
  ~BnInterface(this);
  operator_delete(this,0x18);
  return this;
}
