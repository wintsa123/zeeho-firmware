// 功能：SetupEqView：设置 BalanceDataList。
// 名称：setBalanceDataList
// 地址：0x77ee8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::setBalanceDataList(QList<int>) */

void __thiscall SetupEqView::setBalanceDataList(SetupEqView *this,QList<int> *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  uint in_fpscr;
  undefined4 *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 *local_20;
  undefined4 local_1c;

  if (*(int *)(*(int *)param_2 + 0xc) - *(int *)(*(int *)param_2 + 8) == 2) {
    piVar1 = (int *)QList<int>::at(param_2,0);
    piVar2 = (int *)QList<int>::at(param_2,1);
    BalanceAdjustArea::setCurrentValue(*(BalanceAdjustArea **)(this + 0x24),*piVar1,*piVar2);
    QList<int>::at(param_2,0);
    SpSetupSlider::setCurrentValue(*(int *)(*(int *)(this + 0x20) + 0x124));
    QList<int>::at(param_2,1);
    SpSetupSlider::setCurrentValue(*(int *)(*(int *)(this + 0x20) + 0x128));
    local_34 = &QListData::shared_null;
    local_20 = &QListData::shared_null;
    QList<QPointF>::~QList((QList<QPointF> *)&local_20);
    QWidget::pos();
    SpSetupSlider::getTouchPos();
    local_20 = (undefined4 *)VectorSignedToFloat(local_28 + local_30,(byte)(in_fpscr >> 0x16) & 3);
    local_1c = VectorSignedToFloat(local_24 + local_2c,(byte)(in_fpscr >> 0x16) & 3);
    QList<QPointF>::append((QList<QPointF> *)&local_34,(QPointF *)&local_20);
    QWidget::pos();
    SpSetupSlider::getTouchPos();
    local_20 = (undefined4 *)VectorSignedToFloat(local_30 + local_28,(byte)(in_fpscr >> 0x16) & 3);
    local_1c = VectorSignedToFloat(local_2c + local_24,(byte)(in_fpscr >> 0x16) & 3);
    QList<QPointF>::append((QList<QPointF> *)&local_34,(QPointF *)&local_20);
    uVar3 = *(undefined4 *)(*(int *)(this + 0x20) + 0x114);
    QList<QPointF>::QList((QList<QPointF> *)&local_20,(QList *)&local_34);
    SpSetupSliderContainer::setPointList(uVar3,(QList<QPointF> *)&local_20);
    QList<QPointF>::~QList((QList<QPointF> *)&local_20);
    QList<QPointF>::~QList((QList<QPointF> *)&local_34);
  }
  return;
}
