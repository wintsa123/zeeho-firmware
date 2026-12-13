// 功能：SetupEqView：设置 EqDataList。
// 名称：setEqDataList
// 地址：0x77d34
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::setEqDataList(QList<int>) */

void __thiscall SetupEqView::setEqDataList(SetupEqView *this,QList<int> *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  undefined4 *local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;

  if (*(int *)(*(int *)(this + 0x28) + 0xc) - *(int *)(*(int *)(this + 0x28) + 8) ==
      *(int *)(*(int *)param_2 + 0xc) - *(int *)(*(int *)param_2 + 8)) {
    iVar2 = 0;
    local_44 = &QListData::shared_null;
    while( true ) {
      iVar3 = *(int *)(this + 0x28);
      iVar4 = *(int *)(iVar3 + 8);
      if (*(int *)(iVar3 + 0xc) - iVar4 <= iVar2) break;
      QList<int>::at(param_2,iVar2);
      SpSetupSlider::setCurrentValue(*(int *)(iVar3 + (iVar4 + iVar2) * 4 + 0x10));
      QWidget::pos();
      SpSetupSlider::getTouchPos();
      local_30 = VectorSignedToFloat(local_38 + local_40,(byte)(in_fpscr >> 0x16) & 3);
      local_2c = VectorSignedToFloat(local_34 + local_3c,(byte)(in_fpscr >> 0x16) & 3);
      QList<QPointF>::append((QList<QPointF> *)&local_44,(QPointF *)&local_30);
      iVar2 = iVar2 + 1;
    }
    uVar1 = *(undefined4 *)(*(int *)(this + 0x20) + 0x140);
    QList<QPointF>::QList((QList<QPointF> *)&local_30,(QList *)&local_44);
    SpSetupSliderContainer::setPointList(uVar1,(QPointF *)&local_30);
    QList<QPointF>::~QList((QList<QPointF> *)&local_30);
    QList<QPointF>::~QList((QList<QPointF> *)&local_44);
  }
  return;
}
