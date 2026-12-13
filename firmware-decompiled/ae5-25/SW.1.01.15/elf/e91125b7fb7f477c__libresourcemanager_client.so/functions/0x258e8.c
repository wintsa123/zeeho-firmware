// 功能：析构 BpTransportChannelSToC 对象。
// 名称：~BpTransportChannelSToC
// 地址：0x258e8
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002588c) */
/* WARNING: Removing unreachable block (ram,0x0002587a) */
/* WARNING: Removing unreachable block (ram,0x00025872) */
/* WARNING: Removing unreachable block (ram,0x00025884) */
/* WARNING: Removing unreachable block (ram,0x00025866) */
/* resourcemanager::BpTransportChannelSToC::~BpTransportChannelSToC() */

BpTransportChannelSToC * __thiscall
resourcemanager::BpTransportChannelSToC::~BpTransportChannelSToC(BpTransportChannelSToC *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  android::BpInterface<resourcemanager::ITransportChannelSToC>::~BpInterface
            ((BpInterface<resourcemanager::ITransportChannelSToC> *)this);
  return this;
}
