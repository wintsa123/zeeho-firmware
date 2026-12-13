// 功能：构造 ServiceNotify 对象。
// 名称：ServiceNotify
// 地址：0x17238
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* accessory::ServiceNotify::ServiceNotify() */

ServiceNotify * __thiscall accessory::ServiceNotify::ServiceNotify(ServiceNotify *this)

{
  SerializationBase::SerializationBase((SerializationBase *)this);
  *(undefined4 *)this = 0x2944c;
  *(undefined4 *)(this + 4) = 0x2947c;
  return this;
}
