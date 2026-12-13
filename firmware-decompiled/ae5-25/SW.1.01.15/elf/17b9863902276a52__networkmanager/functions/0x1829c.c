// 功能：析构 NMServiceReply 对象。
// 名称：~NMServiceReply
// 地址：0x1829c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00018252) */
/* WARNING: Removing unreachable block (ram,0x00018258) */
/* network::NMServiceReply::~NMServiceReply() */

NMServiceReply * __thiscall network::NMServiceReply::~NMServiceReply(NMServiceReply *this)

{
  *(undefined4 *)this = 0x3dc64;
  *(undefined4 *)(this + 4) = 0x3dc94;
  accessory::ServiceReply::~ServiceReply((ServiceReply *)this);
  return this;
}
