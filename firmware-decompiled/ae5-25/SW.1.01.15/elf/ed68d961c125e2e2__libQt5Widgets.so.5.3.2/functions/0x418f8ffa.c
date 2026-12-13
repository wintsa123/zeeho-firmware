// 功能：QTabBar：设置 TabTextColor。
// 名称：setTabTextColor
// 地址：0x418f8ffa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::setTabTextColor(int, QColor const&) */

void QTabBar::setTabTextColor(int param_1,QColor *param_2)

{
  int iVar1;
  QColor *in_r2;
  int iStack_20;
  QColor *pQStack_1c;

  iStack_20 = param_1;
  pQStack_1c = param_2;
  iVar1 = FUN_418f7894(*(undefined4 *)(param_1 + 4));
  if (iVar1 != 0) {
    QColor::operator=((QColor *)(iVar1 + 0x40),in_r2);
    tabRect((int)&iStack_20);
    QWidget::update((QWidget *)param_1,(QRect *)&iStack_20);
  }
  return;
}
