// 功能：功能未能确认；可见对 QModelIndex::isValid、QPainter::save 的调用。
// 名称：paint
// 地址：0x41ea704e
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListViewDelegate::paint(QPainter*, QStyleOptionViewItem const&, QModelIndex const&) const */

void __thiscall
ComListViewDelegate::paint
          (ComListViewDelegate *this,QPainter *param_1,QStyleOptionViewItem *param_2,
          QModelIndex *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  QBrush aQStack_3c [4];
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;

  iVar1 = QModelIndex::isValid(param_3);
  if (iVar1 != 0) {
    QPainter::save();
    iVar1 = QModelIndex::isValid((QModelIndex *)(this + 8));
    iVar2 = *(int *)(param_2 + 0x10);
    uVar4 = *(undefined4 *)(param_2 + 0x14);
    iVar5 = *(int *)(param_2 + 0x18);
    iVar3 = *(int *)(param_2 + 0x1c);
    if (iVar1 != 0) {
      if (*(int *)(this + 8) == *(int *)param_3) {
        QPen::QPen((QPen *)&local_38,0);
        QPainter::setPen((QPen *)param_1);
        QPen::~QPen((QPen *)&local_38);
        QColor::setRgb((int)&local_38,0x87,0x87,0x87);
        QBrush::QBrush(aQStack_3c,(QPen *)&local_38,1);
        QPainter::setBrush((QBrush *)param_1);
        QBrush::~QBrush(aQStack_3c);
        local_30 = iVar2 + (iVar5 - iVar2);
        local_2c = iVar3 + -1;
        local_38 = iVar2;
        iStack_34 = uVar4;
        QPainter::drawRects(param_1,(int)&local_38);
      }
    }
    QColor::QColor((QColor *)&local_38,4);
    QPainter::setPen((QColor *)param_1);
    local_30 = iVar2 + (iVar5 - iVar2);
    local_38 = iVar2;
    iStack_34 = iVar3;
    local_2c = iVar3;
    QPainter::drawLines((QLine *)param_1,(int)&local_38);
    QPainter::restore();
  }
  return;
}
