// 功能：功能未能确认；可见对 QString::isRightToLeft、QWidgetTextControl::document 的调用。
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
