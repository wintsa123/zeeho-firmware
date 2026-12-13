// 功能：析构 NMServiceReplyFactory 对象。
// 名称：~NMServiceReplyFactory
// 地址：0x15ec8
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015e78) */
/* WARNING: Removing unreachable block (ram,0x00015e66) */
/* WARNING: Removing unreachable block (ram,0x00015e6e) */
/* WARNING: Removing unreachable block (ram,0x00015e5c) */
/* network::NMServiceReplyFactory::~NMServiceReplyFactory() */

NMServiceReplyFactory * __thiscall
network::NMServiceReplyFactory::~NMServiceReplyFactory(NMServiceReplyFactory *this)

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
