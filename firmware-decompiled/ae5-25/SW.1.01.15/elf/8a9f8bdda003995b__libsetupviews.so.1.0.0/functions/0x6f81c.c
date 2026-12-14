// 功能：creatDisplay：以 UIManager 桌面矩形和 UI 层级(1) 构造 SetupDisplayView 页面对象。
// 名称：creatDisplay
// 地址：0x6f81c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* creatDisplay(QWidget*, QRect) */

SetupDisplayView * creatDisplay(void)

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
  SetupDisplayView::SetupDisplayView(pSVar2,local_30,uStack_2c,uStack_28,local_24,0,uVar1);
  return pSVar2;
}
