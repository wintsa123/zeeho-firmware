// 功能：功能未能确认；可见对 spappframework::UIManager::getSystemViewRect、spappframework::UIManager::getUIHerarchy 的调用。
// 名称：creatSPManagerListView
// 地址：0x8f37c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* creatSPManagerListView(QWidget*, QRect) */

WidgetListView * creatSPManagerListView(void)

{
  undefined4 uVar1;
  WidgetListView *pWVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  spappframework::UIManager::getSystemViewRect();
  uVar1 = spappframework::UIManager::getUIHerarchy(1);
  pWVar2 = operator_new(0x20);
  WidgetListView::WidgetListView(pWVar2,local_30,uStack_2c,uStack_28,local_24,uVar1,0);
  return pWVar2;
}
