// 功能：QTabWidget：设置 TabText。
// 名称：setTabText
// 地址：0x418fb4d6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::setTabText(int, QString const&) */

void __thiscall QTabWidget::setTabText(QTabWidget *this,int param_1,QString *param_2)

{
  QTabBar::setTabText(*(QTabBar **)(*(int *)(this + 4) + 0x100),param_1,param_2);
  setUpLayout(this,false);
  return;
}
