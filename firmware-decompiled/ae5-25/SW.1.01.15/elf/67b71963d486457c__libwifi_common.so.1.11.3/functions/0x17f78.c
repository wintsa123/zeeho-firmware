// 功能：析构 WMServiceNotifyFactory 对象。
// 名称：~WMServiceNotifyFactory
// 地址：0x17f78
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017f28) */
/* WARNING: Removing unreachable block (ram,0x00017f16) */
/* WARNING: Removing unreachable block (ram,0x00017f1e) */
/* WARNING: Removing unreachable block (ram,0x00017f0c) */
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
