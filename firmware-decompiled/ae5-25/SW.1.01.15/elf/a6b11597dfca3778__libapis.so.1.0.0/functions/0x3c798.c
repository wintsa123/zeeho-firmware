// 功能：析构 DisplayControl 对象。
// 名称：~DisplayControl
// 地址：0x3c798
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::~DisplayControl() */

DisplayControl * __thiscall DisplayControl::~DisplayControl(DisplayControl *this)

{
  ~DisplayControl(this);
  operator_delete(this);
  return this;
}
