// 功能：析构 PlatformControl 对象。
// 名称：~PlatformControl
// 地址：0x3f570
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControl::~PlatformControl() */

PlatformControl * __thiscall PlatformControl::~PlatformControl(PlatformControl *this)

{
  ~PlatformControl(this);
  operator_delete(this);
  return this;
}
