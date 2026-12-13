// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x24d32
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BnInterface<resourcemanager::ITransportChannelSToC>::~BnInterface() */

void __thiscall
android::BnInterface<resourcemanager::ITransportChannelSToC>::~BnInterface
          (BnInterface<resourcemanager::ITransportChannelSToC> *this)

{
  ~BnInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
