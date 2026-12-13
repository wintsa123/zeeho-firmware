// 功能：析构 BnTransportChannelCToS 对象。
// 名称：~BnTransportChannelCToS
// 地址：0x25670
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00025614) */
/* WARNING: Removing unreachable block (ram,0x0002560e) */
/* WARNING: Removing unreachable block (ram,0x0002561e) */
/* resourcemanager::BnTransportChannelCToS::~BnTransportChannelCToS() */

BnTransportChannelCToS * __thiscall
resourcemanager::BnTransportChannelCToS::~BnTransportChannelCToS(BnTransportChannelCToS *this)

{
  *(undefined4 *)this = 0x39d90;
  *(undefined4 *)(this + 0x14) = 0x39e18;
  *(undefined4 *)(this + 4) = 0x39db8;
  android::sp<resourcemanager::TransportChannelCToSReceiver>::~sp
            ((sp<resourcemanager::TransportChannelCToSReceiver> *)(this + 0x10));
  android::BnInterface<resourcemanager::ITransportChannelCToS>::~BnInterface
            ((BnInterface<resourcemanager::ITransportChannelCToS> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
