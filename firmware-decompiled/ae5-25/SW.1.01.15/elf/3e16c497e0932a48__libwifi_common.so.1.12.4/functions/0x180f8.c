// 功能：析构 WMServiceReplyFactory 对象。
// 名称：~WMServiceReplyFactory
// 地址：0x180f8
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000180a8) */
/* WARNING: Removing unreachable block (ram,0x00018096) */
/* WARNING: Removing unreachable block (ram,0x0001809e) */
/* WARNING: Removing unreachable block (ram,0x0001808c) */
/* network::WMServiceReplyFactory::~WMServiceReplyFactory() */

WMServiceReplyFactory * __thiscall
network::WMServiceReplyFactory::~WMServiceReplyFactory(WMServiceReplyFactory *this)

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
