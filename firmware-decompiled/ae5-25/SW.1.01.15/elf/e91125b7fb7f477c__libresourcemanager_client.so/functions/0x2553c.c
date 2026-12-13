// 功能：构造 BnTransportChannelCToS 对象。
// 名称：BnTransportChannelCToS
// 地址：0x2553c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::BnTransportChannelCToS::BnTransportChannelCToS(android::sp<resourcemanager::TransportChannelCToSReceiver>&)
    */

BnTransportChannelCToS * __thiscall
resourcemanager::BnTransportChannelCToS::BnTransportChannelCToS
          (BnTransportChannelCToS *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BnInterface<resourcemanager::ITransportChannelCToS>::BnInterface();
  *(undefined4 *)this = 0x39d90;
  *(undefined4 *)(this + 0x14) = 0x39e18;
  *(undefined4 *)(this + 4) = 0x39db8;
  *(undefined4 *)(this + 0x10) = 0;
  FUN_000248e0(this + 0x10,*(undefined4 *)param_1);
  return this;
}
