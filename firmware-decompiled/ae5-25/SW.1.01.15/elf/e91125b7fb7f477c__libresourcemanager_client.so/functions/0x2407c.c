// 功能：析构 ClientChannelDeathRecipient 对象。
// 名称：~ClientChannelDeathRecipient
// 地址：0x2407c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002402e) */
/* WARNING: Removing unreachable block (ram,0x0002401c) */
/* WARNING: Removing unreachable block (ram,0x00024024) */
/* WARNING: Removing unreachable block (ram,0x00024010) */
/* resourcemanager::ClientPortImpl::ClientChannelDeathRecipient::~ClientChannelDeathRecipient() */

ClientChannelDeathRecipient * __thiscall
resourcemanager::ClientPortImpl::ClientChannelDeathRecipient::~ClientChannelDeathRecipient
          (ClientChannelDeathRecipient *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
