// 功能：功能未能确认；可见对 saveSubData 的调用。
// 名称：subLeftSliderSaveDataSlot
// 地址：0x79060
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::subLeftSliderSaveDataSlot() */

void __thiscall SetupEqView::subLeftSliderSaveDataSlot(SetupEqView *this)

{
  *(undefined4 *)(this + 0x58) = 1;
  saveSubData();
  return;
}
