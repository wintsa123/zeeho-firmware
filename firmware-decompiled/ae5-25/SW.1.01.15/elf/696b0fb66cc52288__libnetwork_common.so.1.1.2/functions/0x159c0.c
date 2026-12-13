// 功能：析构 NMServiceReply 对象。
// 名称：~NMServiceReply
// 地址：0x159c0
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000159a2) */
/* WARNING: Removing unreachable block (ram,0x0001599a) */
/* WARNING: Removing unreachable block (ram,0x000159ac) */
/* network::NMServiceReply::~NMServiceReply() */

NMServiceReply * __thiscall network::NMServiceReply::~NMServiceReply(NMServiceReply *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[5];
  accessory::ServiceReply::~ServiceReply((ServiceReply *)this);
  return this;
}
