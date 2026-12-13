// 功能：析构 BpTransportChannelSToC 对象。
// 名称：~BpTransportChannelSToC
// 地址：0x258a0
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002584a) */
/* WARNING: Removing unreachable block (ram,0x00025844) */
/* WARNING: Removing unreachable block (ram,0x00025854) */
/* resourcemanager::BpTransportChannelSToC::~BpTransportChannelSToC() */

BpTransportChannelSToC * __thiscall
resourcemanager::BpTransportChannelSToC::~BpTransportChannelSToC(BpTransportChannelSToC *this)

{
  *(undefined4 *)this = 0x38fac;
  *(undefined4 *)(this + 0x14) = 0x38ff8;
  *(undefined4 *)(this + 4) = 0x38fc8;
  android::BpInterface<resourcemanager::ITransportChannelSToC>::~BpInterface
            ((BpInterface<resourcemanager::ITransportChannelSToC> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
