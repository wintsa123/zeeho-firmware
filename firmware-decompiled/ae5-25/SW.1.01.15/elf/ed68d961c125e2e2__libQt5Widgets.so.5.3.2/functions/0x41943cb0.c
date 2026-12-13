// 功能：功能未能确认；可见对 QAbstractItemDelegate::commitData、QAbstractItemDelegate::closeEditor 的调用。
// 名称：FUN_41943cb0
// 地址：0x41943cb0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41943cb0(int param_1,QWidget *param_2,undefined4 param_3,undefined4 param_4)

{
  QAbstractItemDelegate *this;

  this = *(QAbstractItemDelegate **)(param_1 + 4);
  QAbstractItemDelegate::commitData(this,param_2);
  QAbstractItemDelegate::closeEditor(this,param_2,3,param_4);
  return;
}
