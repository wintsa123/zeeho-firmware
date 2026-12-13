// 功能：析构 ITransportChannelCToS 对象。
// 名称：~ITransportChannelCToS
// 地址：0x24de8
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00024dca) */
/* WARNING: Removing unreachable block (ram,0x00024dc2) */
/* WARNING: Removing unreachable block (ram,0x00024dd4) */
/* resourcemanager::ITransportChannelCToS::~ITransportChannelCToS() */

ITransportChannelCToS * __thiscall
resourcemanager::ITransportChannelCToS::~ITransportChannelCToS(ITransportChannelCToS *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
