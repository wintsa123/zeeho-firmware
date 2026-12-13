// 功能：功能未能确认；可见对 subChanged 的调用。
// 名称：rightSubChangedSlot
// 地址：0x793e2
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::rightSubChangedSlot(int) */

void __thiscall SetupEqView::rightSubChangedSlot(SetupEqView *this,int param_1)

{
  *(undefined4 *)(this + 0x54) = 1;
  subChanged(this,1,param_1);
  return;
}
