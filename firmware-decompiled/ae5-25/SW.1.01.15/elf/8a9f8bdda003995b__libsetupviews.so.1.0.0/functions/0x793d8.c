// 功能：功能未能确认；可见对 subChanged 的调用。
// 名称：leftSubChangedSlot
// 地址：0x793d8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::leftSubChangedSlot(int) */

void __thiscall SetupEqView::leftSubChangedSlot(SetupEqView *this,int param_1)

{
  *(undefined4 *)(this + 0x54) = 0;
  subChanged(this,0,param_1);
  return;
}
