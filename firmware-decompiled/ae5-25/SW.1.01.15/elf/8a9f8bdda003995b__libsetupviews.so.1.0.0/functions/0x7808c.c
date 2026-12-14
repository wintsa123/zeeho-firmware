// 功能：SetupEqView::balanceFadeBtnClicked：切换到 Balance/Fade 调整页，隐藏/显示控件并同步按钮状态，取两个滑块触摸坐标构造点列表交给 SpSetupSliderContainer::setPointList。
// 名称：balanceFadeBtnClicked
// 地址：0x7808c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::balanceFadeBtnClicked() */

void __thiscall SetupEqView::balanceFadeBtnClicked(SetupEqView *this)

{
  undefined4 uVar1;
  uint in_fpscr;
  undefined4 *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 *local_20;
  undefined4 local_1c;

  QWidget::hide();
  QWidget::hide();
  SpIconButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0x18),0));
  QWidget::show();
  SpIconButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0x20),0));
  local_34 = &QListData::shared_null;
  local_20 = &QListData::shared_null;
  QList<QPointF>::~QList((QList<QPointF> *)&local_20);
  QWidget::pos();
  SpSetupSlider::getTouchPos();
  local_20 = (undefined4 *)VectorSignedToFloat(local_30 + local_28,(byte)(in_fpscr >> 0x16) & 3);
  local_1c = VectorSignedToFloat(local_2c + local_24,(byte)(in_fpscr >> 0x16) & 3);
  QList<QPointF>::append((QList<QPointF> *)&local_34,(QPointF *)&local_20);
  QWidget::pos();
  SpSetupSlider::getTouchPos();
  local_20 = (undefined4 *)VectorSignedToFloat(local_30 + local_28,(byte)(in_fpscr >> 0x16) & 3);
  local_1c = VectorSignedToFloat(local_2c + local_24,(byte)(in_fpscr >> 0x16) & 3);
  QList<QPointF>::append((QList<QPointF> *)&local_34,(QPointF *)&local_20);
  uVar1 = *(undefined4 *)(*(int *)(this + 0x20) + 0x114);
  QList<QPointF>::QList((QList<QPointF> *)&local_20,(QList *)&local_34);
  SpSetupSliderContainer::setPointList(uVar1,(QList<QPointF> *)&local_20);
  QList<QPointF>::~QList((QList<QPointF> *)&local_20);
  QList<QPointF>::~QList((QList<QPointF> *)&local_34);
  return;
}
