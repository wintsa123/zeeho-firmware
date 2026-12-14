// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::isRightToLeft、QWidgetTextControl::document、QTextDocument::defaultTextOption、QTextOption::~QTextOption，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418deb60
// 地址：0x418deb60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_418deb60(int param_1)

{
  uint uVar1;
  QTextOption QStack_24;
  byte local_23;

  if (*(QWidgetTextControl **)(param_1 + 0x164) == (QWidgetTextControl *)0x0) {
    uVar1 = QString::isRightToLeft();
  }
  else {
    QWidgetTextControl::document(*(QWidgetTextControl **)(param_1 + 0x164));
    QTextDocument::defaultTextOption();
    uVar1 = (local_23 & 0x7f) >> 5;
    QTextOption::~QTextOption(&QStack_24);
  }
  return uVar1;
}
