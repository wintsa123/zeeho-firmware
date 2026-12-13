// 功能：QTabWidget：设置 TabEnabled。
// 名称：setTabEnabled
// 地址：0x418fadce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::setTabEnabled(int, bool) */

void __thiscall QTabWidget::setTabEnabled(QTabWidget *this,int param_1,bool param_2)

{
  QWidget *this_00;
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QTabBar::setTabEnabled(*(QTabBar **)(iVar1 + 0x100),param_1,param_2);
  this_00 = (QWidget *)QStackedWidget::widget(*(QStackedWidget **)(iVar1 + 0x104),param_1);
  if (this_00 == (QWidget *)0x0) {
    return;
  }
  QWidget::setEnabled(this_00,param_2);
  return;
}
