// 功能：析构 WMServiceReply 对象。
// 名称：~WMServiceReply
// 地址：0x1df08
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001deea) */
/* WARNING: Removing unreachable block (ram,0x0001dee2) */
/* WARNING: Removing unreachable block (ram,0x0001def4) */
/* network::WMServiceReply::~WMServiceReply() */

WMServiceReply * __thiscall network::WMServiceReply::~WMServiceReply(WMServiceReply *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[5];
  accessory::ServiceReply::~ServiceReply((ServiceReply *)this);
  return this;
}
