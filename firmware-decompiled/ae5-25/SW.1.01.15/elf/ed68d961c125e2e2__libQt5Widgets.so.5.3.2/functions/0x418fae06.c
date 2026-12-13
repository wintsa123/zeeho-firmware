// 功能：QTabWidget：移除 Tab。
// 名称：removeTab
// 地址：0x418fae06
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::removeTab(int) */

void __thiscall QTabWidget::removeTab(QTabWidget *this,int param_1)

{
  QWidget *pQVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  pQVar1 = (QWidget *)QStackedWidget::widget(*(QStackedWidget **)(iVar2 + 0x104),param_1);
  if (pQVar1 == (QWidget *)0x0) {
    return;
  }
  QStackedWidget::removeWidget(*(QStackedWidget **)(iVar2 + 0x104),pQVar1);
  return;
}
