// 功能：析构 WMServiceNotify 对象。
// 名称：~WMServiceNotify
// 地址：0x1dd3c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001dc52) */
/* WARNING: Removing unreachable block (ram,0x0001dc58) */
/* network::WMServiceNotify::~WMServiceNotify() */

WMServiceNotify * __thiscall network::WMServiceNotify::~WMServiceNotify(WMServiceNotify *this)

{
  *(undefined4 *)this = 0x3e880;
  *(undefined4 *)(this + 4) = 0x3e8b0;
  accessory::ServiceNotify::~ServiceNotify((ServiceNotify *)this);
  return this;
}
