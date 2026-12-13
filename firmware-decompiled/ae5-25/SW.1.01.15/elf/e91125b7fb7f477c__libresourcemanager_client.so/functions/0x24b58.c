// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x24b58
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00024aee) */
/* WARNING: Removing unreachable block (ram,0x00024ade) */
/* WARNING: Removing unreachable block (ram,0x00024ae4) */
/* WARNING: Removing unreachable block (ram,0x00024af8) */
/* android::BpInterface<resourcemanager::ITransportChannelSToC>::~BpInterface() */

BpInterface<resourcemanager::ITransportChannelSToC> * __thiscall
android::BpInterface<resourcemanager::ITransportChannelSToC>::~BpInterface
          (BpInterface<resourcemanager::ITransportChannelSToC> *this)

{
  *(undefined4 *)this = 0x38dac;
  *(undefined4 *)(this + 0x14) = 0x38df8;
  *(undefined4 *)(this + 4) = 0x38dc8;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  resourcemanager::ITransportChannelSToC::~ITransportChannelSToC((ITransportChannelSToC *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
