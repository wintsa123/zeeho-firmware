// 功能：析构 InstanceElecConsume 对象。
// 名称：~InstanceElecConsume
// 地址：0x182e48
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* InstanceElecConsume::~InstanceElecConsume() */

InstanceElecConsume * __thiscall
InstanceElecConsume::~InstanceElecConsume(InstanceElecConsume *this)

{
  ~InstanceElecConsume(this);
  operator_delete(this,0x28);
  return this;
}
