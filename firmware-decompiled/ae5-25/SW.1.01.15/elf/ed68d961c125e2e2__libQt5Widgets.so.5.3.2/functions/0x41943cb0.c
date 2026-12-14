// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractItemDelegate::commitData、QAbstractItemDelegate::closeEditor，读写参数对象字段。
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
