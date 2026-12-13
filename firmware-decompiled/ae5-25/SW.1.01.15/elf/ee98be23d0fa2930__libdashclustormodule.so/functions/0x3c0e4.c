// 功能：析构 BleControl 对象。
// 名称：~BleControl
// 地址：0x3c0e4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::~BleControl() */

BleControl * __thiscall BleControl::~BleControl(BleControl *this)

{
  ~BleControl(this);
  operator_delete(this,0x80);
  return this;
}
