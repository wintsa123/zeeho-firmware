// 功能：QTabWidget：设置 DocumentMode。
// 名称：setDocumentMode
// 地址：0x418fbc94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::setDocumentMode(bool) */

void __thiscall QTabWidget::setDocumentMode(QTabWidget *this,bool param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QTabBar::setDocumentMode(*(QTabBar **)(iVar1 + 0x100),param_1);
  QTabBar::setExpanding(*(QTabBar **)(iVar1 + 0x100),!param_1);
  QTabBar::setDrawBase(*(QTabBar **)(iVar1 + 0x100),param_1);
  setUpLayout(this,false);
  return;
}
