// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418cb566、QPersistentModelIndex::operator_cast_to_QModelIndex_、QAbstractItemView::setCurrentIndex、QAbstractItemView::currentIndex、FUN_418cad0c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ccfe8
// 地址：0x418ccfe8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ccfe8(int param_1,undefined4 param_2)

{
  int iVar1;
  QModelIndex *pQVar2;
  QAbstractItemView *this;
  int local_30 [5];

  iVar1 = FUN_418cb566();
  this = *(QAbstractItemView **)(iVar1 + 0x40);
  pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(param_1 + 0x15c));
  QAbstractItemView::setCurrentIndex(this,pQVar2);
  QAbstractItemView::currentIndex();
  iVar1 = local_30[0];
  (**(code **)(*(int *)this + 0xe0))(this,param_2);
  QAbstractItemView::currentIndex();
  if (iVar1 != local_30[0]) {
    QAbstractItemView::currentIndex();
    FUN_418cad0c(param_1,local_30);
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(param_1 + 0x15c));
    FUN_418c9f00(param_1,pQVar2);
  }
  return;
}
