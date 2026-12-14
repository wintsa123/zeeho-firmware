// 功能：SetupEqView::rightSubChangedSlot：设置当前子模式为 1（右）并转调 subChanged 处理右滑块值变化。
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
