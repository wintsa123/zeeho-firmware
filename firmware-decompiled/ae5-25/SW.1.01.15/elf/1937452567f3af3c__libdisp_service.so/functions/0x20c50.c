// 功能：析构 DispControl 对象。
// 名称：~DispControl
// 地址：0x20c50
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to dispctrl::DispControl::~DispControl() */

void __thiscall dispctrl::DispControl::~DispControl(DispControl *this)

{
  ~DispControl(this + *(int *)(*(int *)this + -0xc));
  return;
}
