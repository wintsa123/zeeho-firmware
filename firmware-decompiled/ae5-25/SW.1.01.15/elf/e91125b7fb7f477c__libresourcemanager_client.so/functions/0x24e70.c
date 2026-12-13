// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x24e70
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00024e5c) */
/* WARNING: Removing unreachable block (ram,0x00024e4c) */
/* WARNING: Removing unreachable block (ram,0x00024e3a) */
/* WARNING: Removing unreachable block (ram,0x00024e42) */
/* WARNING: Removing unreachable block (ram,0x00024e54) */
/* WARNING: Removing unreachable block (ram,0x00024e2e) */
/* android::BpInterface<resourcemanager::ITransportChannelCToS>::~BpInterface() */

BpInterface<resourcemanager::ITransportChannelCToS> * __thiscall
android::BpInterface<resourcemanager::ITransportChannelCToS>::~BpInterface
          (BpInterface<resourcemanager::ITransportChannelCToS> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  resourcemanager::ITransportChannelCToS::~ITransportChannelCToS((ITransportChannelCToS *)this);
  return this;
}
