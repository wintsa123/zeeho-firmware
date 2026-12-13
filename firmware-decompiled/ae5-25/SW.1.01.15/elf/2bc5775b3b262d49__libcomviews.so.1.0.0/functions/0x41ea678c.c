// 功能：ComListView：更新 CurrentIndexModel。
// 名称：updateCurrentIndexModel
// 地址：0x41ea678c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::updateCurrentIndexModel(int) */

void __thiscall ComListView::updateCurrentIndexModel(ComListView *this,int param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  QVariant aQStack_40 [16];
  QModelIndex aQStack_30 [20];

  QMutex::lock();
  QAbstractItemView::currentIndex();
  iVar1 = QModelIndex::isValid(aQStack_30);
  if (iVar1 != 0) {
    QWidget::setUpdatesEnabled(SUB41(this,0));
    piVar2 = (int *)QStandardItemModel::itemFromIndex(*(QModelIndex **)(this + 0x2c));
    if (piVar2 != (int *)0x0) {
      pcVar3 = *(code **)(*piVar2 + 0xc);
      QVariant::QVariant(aQStack_40,param_1);
      (*pcVar3)(piVar2,aQStack_40,0x104);
      QVariant::~QVariant(aQStack_40);
    }
    QWidget::setUpdatesEnabled(SUB41(this,0));
  }
  QMutex::unlock();
  return;
}
