// 功能：析构 WMServiceNotify 对象。
// 名称：~WMServiceNotify
// 地址：0x170e4
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001709a) */
/* WARNING: Removing unreachable block (ram,0x000170a0) */
/* network::WMServiceNotify::~WMServiceNotify() */

WMServiceNotify * __thiscall network::WMServiceNotify::~WMServiceNotify(WMServiceNotify *this)

{
  *(undefined4 *)this = 0x2955c;
  *(undefined4 *)(this + 4) = 0x2958c;
  accessory::ServiceNotify::~ServiceNotify((ServiceNotify *)this);
  return this;
}
