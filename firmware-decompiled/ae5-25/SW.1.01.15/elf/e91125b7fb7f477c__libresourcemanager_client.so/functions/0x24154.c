// 功能：析构 ClientPort 对象。
// 名称：~ClientPort
// 地址：0x24154
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00024138) */
/* WARNING: Removing unreachable block (ram,0x00024130) */
/* WARNING: Removing unreachable block (ram,0x00024142) */
/* resourcemanager::ClientPort::~ClientPort() */

void __thiscall resourcemanager::ClientPort::~ClientPort(ClientPort *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return;
}
