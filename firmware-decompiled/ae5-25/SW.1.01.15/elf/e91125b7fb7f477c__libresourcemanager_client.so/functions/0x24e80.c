// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x24e80
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BpInterface<resourcemanager::ITransportChannelCToS>::~BpInterface() */

void __thiscall
android::BpInterface<resourcemanager::ITransportChannelCToS>::~BpInterface
          (BpInterface<resourcemanager::ITransportChannelCToS> *this)

{
  ~BpInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
