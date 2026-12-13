// 功能：析构 ExeSvcControl 对象。
// 名称：~ExeSvcControl
// 地址：0x421e5efc
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* ExeSvcControl::~ExeSvcControl() */

ExeSvcControl * __thiscall ExeSvcControl::~ExeSvcControl(ExeSvcControl *this)

{
  ~ExeSvcControl(this);
  operator_delete(this,0x1c);
  return this;
}
