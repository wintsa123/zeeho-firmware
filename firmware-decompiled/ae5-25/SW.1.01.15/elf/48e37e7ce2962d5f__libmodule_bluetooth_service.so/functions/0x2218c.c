// 功能：析构 BlueTooth 对象。
// 名称：~BlueTooth
// 地址：0x2218c
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::~BlueTooth() */

BlueTooth * __thiscall spbt::BlueTooth::~BlueTooth(BlueTooth *this)

{
  ~BlueTooth(this);
  operator_delete(this,0x34);
  return this;
}
