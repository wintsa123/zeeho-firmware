// 功能：发出 QAbstractItemDelegate 的 sizeHintChanged 信号。
// 名称：sizeHintChanged
// 地址：0x41996704
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemDelegate::sizeHintChanged(QModelIndex const&) */

void __thiscall
QAbstractItemDelegate::sizeHintChanged(QAbstractItemDelegate *this,QModelIndex *param_1)

{
  void *local_10;
  QModelIndex *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,&local_10);
  return;
}
