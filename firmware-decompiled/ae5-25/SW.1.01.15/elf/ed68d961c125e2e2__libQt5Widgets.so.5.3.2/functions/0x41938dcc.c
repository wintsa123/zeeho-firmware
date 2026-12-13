// 功能：QTableView：清除 Spans。
// 名称：clearSpans
// 地址：0x41938dcc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::clearSpans() */

void __thiscall QTableView::clearSpans(QTableView *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  FUN_41938d8c(iVar1 + 0x2d4);
  QWidget::update(*(QWidget **)(iVar1 + 0x150));
  return;
}
