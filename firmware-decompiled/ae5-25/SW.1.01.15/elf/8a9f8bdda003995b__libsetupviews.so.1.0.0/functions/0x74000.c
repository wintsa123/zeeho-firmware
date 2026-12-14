// 功能：creatNcmTest：以 UIManager 桌面矩形和 UI 层级(1) 构造并返回 SetupNcmTest 页面对象。
// 名称：creatNcmTest
// 地址：0x74000
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* creatNcmTest(QWidget*, QRect) */

SetupNcmTest * creatNcmTest(void)

{
  undefined4 uVar1;
  SetupNcmTest *pSVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  spappframework::UIManager::getDeskTopRect();
  uVar1 = spappframework::UIManager::getUIHerarchy(1);
  pSVar2 = operator_new(0x800);
  SetupNcmTest::SetupNcmTest(pSVar2,local_30,uStack_2c,uStack_28,local_24,uVar1);
  return pSVar2;
}
