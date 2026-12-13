// 功能：析构 BnTransportChannelSToC 对象。
// 名称：~BnTransportChannelSToC
// 地址：0x25830
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000257d6) */
/* WARNING: Removing unreachable block (ram,0x000257c4) */
/* WARNING: Removing unreachable block (ram,0x000257bc) */
/* WARNING: Removing unreachable block (ram,0x000257ce) */
/* WARNING: Removing unreachable block (ram,0x000257b0) */
/* resourcemanager::BnTransportChannelSToC::~BnTransportChannelSToC() */

BnTransportChannelSToC * __thiscall
resourcemanager::BnTransportChannelSToC::~BnTransportChannelSToC(BnTransportChannelSToC *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  android::sp<resourcemanager::TransportChannelSToCReceiver>::~sp
            ((sp<resourcemanager::TransportChannelSToCReceiver> *)(this + 0x10));
  android::BnInterface<resourcemanager::ITransportChannelSToC>::~BnInterface
            ((BnInterface<resourcemanager::ITransportChannelSToC> *)this);
  return this;
}
