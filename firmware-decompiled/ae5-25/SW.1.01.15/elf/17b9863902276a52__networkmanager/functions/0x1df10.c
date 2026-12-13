// 功能：析构 WMServiceReply 对象。
// 名称：~WMServiceReply
// 地址：0x1df10
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001dec6) */
/* WARNING: Removing unreachable block (ram,0x0001decc) */
/* network::WMServiceReply::~WMServiceReply() */

WMServiceReply * __thiscall network::WMServiceReply::~WMServiceReply(WMServiceReply *this)

{
  *(undefined4 *)this = 0x3e990;
  *(undefined4 *)(this + 4) = 0x3e9c0;
  accessory::ServiceReply::~ServiceReply((ServiceReply *)this);
  return this;
}
