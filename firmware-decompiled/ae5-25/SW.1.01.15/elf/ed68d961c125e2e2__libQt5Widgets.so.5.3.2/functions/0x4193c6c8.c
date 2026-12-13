// 功能：发出 QTreeView 的 expanded 信号。
// 名称：expanded
// 地址：0x4193c6c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::expanded(QModelIndex const&) */

void __thiscall QTreeView::expanded(QTreeView *this,QModelIndex *param_1)

{
  void *local_10;
  QModelIndex *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
