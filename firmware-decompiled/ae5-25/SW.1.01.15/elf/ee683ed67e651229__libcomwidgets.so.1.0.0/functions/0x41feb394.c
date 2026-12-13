// 功能：SpSetupSliderContainer：设置 PointList。
// 名称：setPointList
// 地址：0x41feb394
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSliderContainer::setPointList(QList<QPointF>) */

void __thiscall SpSetupSliderContainer::setPointList(SpSetupSliderContainer *this,int *param_2)

{
  undefined4 uVar1;
  undefined4 local_14;

  local_14 = *(undefined4 *)(this + 0x1c);
  *(undefined4 **)(this + 0x1c) = &QListData::shared_null;
  QList<QPointF>::~QList((QList<QPointF> *)&local_14);
  if (*(int *)(this + 0x1c) != *param_2) {
    QList<QPointF>::QList((QList<QPointF> *)&local_14,(QList *)param_2);
    uVar1 = *(undefined4 *)(this + 0x1c);
    *(undefined4 *)(this + 0x1c) = local_14;
    local_14 = uVar1;
    QList<QPointF>::~QList((QList<QPointF> *)&local_14);
  }
  QWidget::update();
  return;
}
