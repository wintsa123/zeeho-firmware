// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x25062
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnInterface<resourcemanager::ITransportChannelCToS>::~BnInterface()
    */

void __thiscall
android::BnInterface<resourcemanager::ITransportChannelCToS>::~BnInterface
          (BnInterface<resourcemanager::ITransportChannelCToS> *this)

{
  ~BnInterface(this + -4);
  return;
}
