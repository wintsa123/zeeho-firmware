// 功能：析构 DialogControl 对象。
// 名称：~DialogControl
// 地址：0x330c4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::~DialogControl() */

DialogControl * __thiscall DialogControl::~DialogControl(DialogControl *this)

{
  ~DialogControl(this);
  operator_delete(this);
  return this;
}
