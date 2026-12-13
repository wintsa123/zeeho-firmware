// 功能：构造 BnTransportChannelSToC 对象。
// 名称：BnTransportChannelSToC
// 地址：0x25274
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::BnTransportChannelSToC::BnTransportChannelSToC(android::sp<resourcemanager::TransportChannelSToCReceiver>&)
    */

BnTransportChannelSToC * __thiscall
resourcemanager::BnTransportChannelSToC::BnTransportChannelSToC
          (BnTransportChannelSToC *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BnInterface<resourcemanager::ITransportChannelSToC>::BnInterface();
  *(undefined4 *)this = 0x39e3c;
  *(undefined4 *)(this + 0x14) = 0x39ec0;
  *(undefined4 *)(this + 4) = 0x39e60;
  *(undefined4 *)(this + 0x10) = 0;
  FUN_000248b2(this + 0x10,*(undefined4 *)param_1);
  return this;
}
