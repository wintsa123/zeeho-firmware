// 功能：通过过程链接表转发对 QAbstractItemView::setIndexWidget 的调用。
// 名称：setIndexWidget
// 地址：0x41868bd8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QAbstractItemView::setIndexWidget(QAbstractItemView *this,QModelIndex *param_1,QWidget *param_2)

{
  setIndexWidget(this,param_1,param_2);
  return;
}
