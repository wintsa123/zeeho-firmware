// 功能：析构 WMServiceReply 对象。
// 名称：~WMServiceReply
// 地址：0x17934
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017916) */
/* WARNING: Removing unreachable block (ram,0x0001790e) */
/* WARNING: Removing unreachable block (ram,0x00017920) */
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
