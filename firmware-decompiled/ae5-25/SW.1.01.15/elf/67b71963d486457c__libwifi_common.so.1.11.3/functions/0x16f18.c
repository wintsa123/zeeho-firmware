// 功能：析构 WMServiceNotify 对象。
// 名称：~WMServiceNotify
// 地址：0x16f18
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016efa) */
/* WARNING: Removing unreachable block (ram,0x00016ef2) */
/* WARNING: Removing unreachable block (ram,0x00016f04) */
/* network::WMServiceNotify::~WMServiceNotify() */

WMServiceNotify * __thiscall network::WMServiceNotify::~WMServiceNotify(WMServiceNotify *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[5];
  accessory::ServiceNotify::~ServiceNotify((ServiceNotify *)this);
  return this;
}
