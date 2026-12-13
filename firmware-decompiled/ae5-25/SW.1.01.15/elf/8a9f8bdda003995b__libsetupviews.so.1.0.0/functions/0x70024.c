// 功能：功能未能确认；可见对 spappframework::UIManager::getDeskTopRect、spappframework::UIManager::getUIHerarchy 的调用。
// 名称：creatCvbsDisplay
// 地址：0x70024
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* creatCvbsDisplay(QWidget*, QRect) */

SetupDisplayView * creatCvbsDisplay(void)

{
  undefined4 uVar1;
  SetupDisplayView *pSVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  spappframework::UIManager::getDeskTopRect();
  uVar1 = spappframework::UIManager::getUIHerarchy(1);
  pSVar2 = operator_new(0x34);
  SetupDisplayView::SetupDisplayView(pSVar2,local_30,uStack_2c,uStack_28,local_24,1,uVar1);
  return pSVar2;
}
