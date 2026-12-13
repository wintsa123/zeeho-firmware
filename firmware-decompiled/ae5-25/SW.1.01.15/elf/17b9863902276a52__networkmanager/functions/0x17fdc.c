// 功能：构造 ServiceNotify 对象。
// 名称：ServiceNotify
// 地址：0x17fdc
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* accessory::ServiceNotify::ServiceNotify() */

ServiceNotify * __thiscall accessory::ServiceNotify::ServiceNotify(ServiceNotify *this)

{
  SerializationBase::SerializationBase((SerializationBase *)this);
  *(undefined4 *)this = 0x3d990;
  *(undefined4 *)(this + 4) = 0x3d9c0;
  return this;
}
