// 功能：发出 QItemSelectionModel 的 selectionChanged 信号。
// 名称：selectionChanged
// 地址：0x41581d5c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionModel::selectionChanged(QItemSelection const&, QItemSelection const&) */

void __thiscall
QItemSelectionModel::selectionChanged
          (QItemSelectionModel *this,QItemSelection *param_1,QItemSelection *param_2)

{
  void *local_14;
  QItemSelection *pQStack_10;
  QItemSelection *local_c;

  local_14 = (void *)0x0;
  pQStack_10 = param_1;
  local_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_14);
  return;
}
