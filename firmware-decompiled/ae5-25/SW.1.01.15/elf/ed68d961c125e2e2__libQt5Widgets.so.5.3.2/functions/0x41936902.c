// 功能：实现 columnCountChanged：检查条件或比较数据并返回判断结果；调用 QTableView::columnCountChanged、QAbstractItemView::horizontalScrollMode、QAbstractScrollArea::horizontalScrollBar、QAbstractSlider::value、QHeaderView::setOffsetToSectionPosition，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：columnCountChanged
// 地址：0x41936902
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::columnCountChanged(int, int) */

void QTableView::columnCountChanged(int param_1,int param_2)

{
  int iVar1;
  QAbstractSlider *pQVar2;
  int iVar3;
  QHeaderView *this;

  iVar3 = *(int *)(param_1 + 4);
  (**(code **)(*(int *)param_1 + 0x124))();
  iVar1 = QAbstractItemView::horizontalScrollMode((QAbstractItemView *)param_1);
  this = *(QHeaderView **)(iVar3 + 700);
  if (iVar1 == 0) {
    pQVar2 = (QAbstractSlider *)
             QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)param_1);
    iVar1 = QAbstractSlider::value(pQVar2);
    QHeaderView::setOffsetToSectionPosition(this,iVar1);
  }
  else {
    pQVar2 = (QAbstractSlider *)
             QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)param_1);
    iVar1 = QAbstractSlider::value(pQVar2);
    QHeaderView::setOffset(this,iVar1);
  }
  QWidget::update(*(QWidget **)(iVar3 + 0x150));
  return;
}
