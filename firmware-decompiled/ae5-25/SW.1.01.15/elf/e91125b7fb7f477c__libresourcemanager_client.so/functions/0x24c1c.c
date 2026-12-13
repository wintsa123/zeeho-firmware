// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x24c1c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<resourcemanager::ITransportChannelSToC>::BnInterface() */

BnInterface<resourcemanager::ITransportChannelSToC> * __thiscall
android::BnInterface<resourcemanager::ITransportChannelSToC>::BnInterface
          (BnInterface<resourcemanager::ITransportChannelSToC> *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x10));
  resourcemanager::ITransportChannelSToC::ITransportChannelSToC((ITransportChannelSToC *)this);
  android::BBinder::BBinder((BBinder *)(this + 4));
  *(undefined4 *)this = 0x391e8;
  *(undefined4 *)(this + 0x10) = 0x39268;
  *(undefined4 *)(this + 4) = 0x39208;
  return this;
}
