// 功能：功能未能确认；可见对 saveSubData 的调用。
// 名称：subRightSliderSaveDataSlot
// 地址：0x79068
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::subRightSliderSaveDataSlot() */

void __thiscall SetupEqView::subRightSliderSaveDataSlot(SetupEqView *this)

{
  *(undefined4 *)(this + 0x58) = 2;
  saveSubData();
  return;
}
