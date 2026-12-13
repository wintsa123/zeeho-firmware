// 功能：构造 ServiceReply 对象。
// 名称：ServiceReply
// 地址：0x181cc
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* accessory::ServiceReply::ServiceReply() */

ServiceReply * __thiscall accessory::ServiceReply::ServiceReply(ServiceReply *this)

{
  SerializationBase::SerializationBase((SerializationBase *)this);
  *(undefined4 *)this = 0x3da44;
  *(undefined4 *)(this + 4) = 0x3da74;
  return this;
}
