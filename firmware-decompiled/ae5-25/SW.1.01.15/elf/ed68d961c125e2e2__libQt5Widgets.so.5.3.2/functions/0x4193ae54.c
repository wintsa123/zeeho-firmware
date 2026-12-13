// 功能：QTableView：设置 Span。
// 名称：setSpan
// 地址：0x4193ae54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::setSpan(int, int, int, int) */

void __thiscall
QTableView::setSpan(QTableView *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  if ((((param_1 < 0) || (param_2 < 0)) || (param_3 < 0)) || (param_4 < 0)) {
    return;
  }
  iVar1 = *(int *)(this + 4);
  FUN_4193acca(iVar1);
  QWidget::update(*(QWidget **)(iVar1 + 0x150));
  return;
}
