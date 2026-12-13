// 功能：SetupFilterArea：更新 FilterArea。
// 名称：updateFilterArea
// 地址：0x92844
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::updateFilterArea(AudioControl::AudioFilterType, QList<int> const&, int, int,
   int) */

void __thiscall
SetupFilterArea::updateFilterArea
          (SetupFilterArea *this,undefined4 param_2,QList *param_3,int param_4,int param_5,
          int param_6)

{
  updateMethodSlopeRatio(this,param_3);
  updateSlope(this,param_4);
  setAdjustBtnPos(this,param_5,param_6);
  updateType(this,param_2);
  QWidget::update();
  return;
}
