// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x24e78
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00024e0e) */
/* WARNING: Removing unreachable block (ram,0x00024dfe) */
/* WARNING: Removing unreachable block (ram,0x00024e04) */
/* WARNING: Removing unreachable block (ram,0x00024e18) */
/* android::BpInterface<resourcemanager::ITransportChannelCToS>::~BpInterface() */

BpInterface<resourcemanager::ITransportChannelCToS> * __thiscall
android::BpInterface<resourcemanager::ITransportChannelCToS>::~BpInterface
          (BpInterface<resourcemanager::ITransportChannelCToS> *this)

{
  *(undefined4 *)this = 0x393a0;
  *(undefined4 *)(this + 0x14) = 0x393ec;
  *(undefined4 *)(this + 4) = 0x393bc;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  resourcemanager::ITransportChannelCToS::~ITransportChannelCToS((ITransportChannelCToS *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
