// 功能：析构 PlfCtrlCallback 对象。
// 名称：~PlfCtrlCallback
// 地址：0x171fa
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlfCtrlCallback::~PlfCtrlCallback() */

PlfCtrlCallback * __thiscall spplfctrl::PlfCtrlCallback::~PlfCtrlCallback(PlfCtrlCallback *this)

{
  ~PlfCtrlCallback(this);
  operator_delete(this,0x1c);
  return this;
}
