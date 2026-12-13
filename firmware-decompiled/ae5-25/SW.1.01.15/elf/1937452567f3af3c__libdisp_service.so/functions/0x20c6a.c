// 功能：析构 DispControl 对象。
// 名称：~DispControl
// 地址：0x20c6a
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::~DispControl() */

DispControl * __thiscall dispctrl::DispControl::~DispControl(DispControl *this)

{
  ~DispControl(this);
  operator_delete(this,0x18);
  return this;
}
