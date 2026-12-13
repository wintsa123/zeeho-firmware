// 功能：发出 QAbstractItemModel 的 dataChanged 信号。
// 名称：dataChanged
// 地址：0x415da6b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::dataChanged(QModelIndex const&, QModelIndex const&, QVector<int> const&) */

void __thiscall
QAbstractItemModel::dataChanged
          (QAbstractItemModel *this,QModelIndex *param_1,QModelIndex *param_2,QVector *param_3)

{
  void *local_20;
  QModelIndex *pQStack_1c;
  QModelIndex *local_18;
  QVector *pQStack_14;

  local_20 = (void *)0x0;
  pQStack_1c = param_1;
  local_18 = param_2;
  pQStack_14 = param_3;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_20);
  return;
}
