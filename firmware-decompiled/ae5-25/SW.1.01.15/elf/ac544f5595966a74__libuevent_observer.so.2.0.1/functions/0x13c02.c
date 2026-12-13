// 功能：析构 Uevent 对象。
// 名称：~Uevent
// 地址：0x13c02
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* service_utils::Uevent::~Uevent() */

Uevent * __thiscall service_utils::Uevent::~Uevent(Uevent *this)

{
  ~Uevent(this);
  operator_delete(this,0x120);
  return this;
}
