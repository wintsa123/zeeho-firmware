// 功能：析构 IDispControl 对象。
// 名称：~IDispControl
// 地址：0x1fe10
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to dispctrl::IDispControl::~IDispControl() */

void __thiscall dispctrl::IDispControl::~IDispControl(IDispControl *this)

{
  ~IDispControl(this + *(int *)(*(int *)this + -0xc));
  return;
}
