// 功能：析构 WMServiceNotifyFactory 对象。
// 名称：~WMServiceNotifyFactory
// 地址：0x18238
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000181e8) */
/* WARNING: Removing unreachable block (ram,0x000181d6) */
/* WARNING: Removing unreachable block (ram,0x000181de) */
/* WARNING: Removing unreachable block (ram,0x000181cc) */
/* network::WMServiceNotifyFactory::~WMServiceNotifyFactory() */

WMServiceNotifyFactory * __thiscall
network::WMServiceNotifyFactory::~WMServiceNotifyFactory(WMServiceNotifyFactory *this)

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
