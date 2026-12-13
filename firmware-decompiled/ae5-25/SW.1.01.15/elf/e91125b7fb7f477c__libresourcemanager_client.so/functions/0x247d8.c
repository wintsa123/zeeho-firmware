// 功能：析构 ClientPortReceiver 对象。
// 名称：~ClientPortReceiver
// 地址：0x247d8
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002478a) */
/* WARNING: Removing unreachable block (ram,0x00024778) */
/* WARNING: Removing unreachable block (ram,0x00024780) */
/* WARNING: Removing unreachable block (ram,0x0002476c) */
/* resourcemanager::ClientPortImpl::ClientPortReceiver::~ClientPortReceiver() */

ClientPortReceiver * __thiscall
resourcemanager::ClientPortImpl::ClientPortReceiver::~ClientPortReceiver(ClientPortReceiver *this)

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
