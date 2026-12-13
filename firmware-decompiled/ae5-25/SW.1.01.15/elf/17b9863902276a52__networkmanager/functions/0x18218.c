// 功能：构造 NMServiceReply 对象。
// 名称：NMServiceReply
// 地址：0x18218
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* network::NMServiceReply::NMServiceReply() */

NMServiceReply * __thiscall network::NMServiceReply::NMServiceReply(NMServiceReply *this)

{
  accessory::ServiceReply::ServiceReply((ServiceReply *)this);
  *(undefined4 *)this = 0x3dc64;
  *(undefined4 *)(this + 4) = 0x3dc94;
  return this;
}
