// 功能：SpTableList::mouseMoveEvent：调用基类后按拖动距离阈值设置拖动标志，并根据偏移 0x34 的记录值调整垂直滚动条数值后保存最新坐标。
// 名称：mouseMoveEvent
// 地址：0x41fe943c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpTableList::mouseMoveEvent(QMouseEvent*) */

void __thiscall SpTableList::mouseMoveEvent(SpTableList *this,QMouseEvent *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  QAbstractItemView::mouseMoveEvent((QMouseEvent *)this);
  QPointF::toPoint();
  iVar3 = (int)param_1 - *(int *)(this + 0x2c);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  if (iVar3 < 0x10) {
    if (this[0x38] == (SpTableList)0x0) goto LAB_41fe94b0;
  }
  else {
    this[0x38] = (SpTableList)0x1;
  }
  iVar3 = QAbstractScrollArea::verticalScrollBar();
  iVar1 = QAbstractSlider::value();
  iVar4 = *(int *)(this + 0x34);
  QPointF::toPoint();
  iVar2 = QAbstractSlider::minimum();
  iVar1 = iVar1 + (iVar4 - (int)param_1);
  if (iVar1 < iVar2) {
    QAbstractSlider::minimum();
  }
  else {
    iVar2 = QAbstractSlider::maximum();
    if (iVar2 < iVar1) {
      QAbstractSlider::maximum();
    }
  }
  QAbstractSlider::setValue(iVar3);
LAB_41fe94b0:
  QPointF::toPoint();
  *(SpTableList **)(this + 0x30) = this;
  *(QMouseEvent **)(this + 0x34) = param_1;
  return;
}
