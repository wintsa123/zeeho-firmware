// 功能：析构 WMServiceReply 对象。
// 名称：~WMServiceReply
// 地址：0x176d8
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000176ba) */
/* WARNING: Removing unreachable block (ram,0x000176b2) */
/* WARNING: Removing unreachable block (ram,0x000176c4) */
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
