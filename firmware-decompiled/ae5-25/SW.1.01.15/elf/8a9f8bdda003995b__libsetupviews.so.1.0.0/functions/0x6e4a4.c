// 功能：功能未能确认；可见对 spappframework::UIManager::getDeskTopRect、spappframework::UIManager::getUIHerarchy 的调用。
// 名称：creatSysVersion
// 地址：0x6e4a4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* creatSysVersion(QWidget*, QRect) */

SetupSystemVer * creatSysVersion(void)

{
  undefined4 uVar1;
  SetupSystemVer *pSVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  spappframework::UIManager::getDeskTopRect();
  uVar1 = spappframework::UIManager::getUIHerarchy(1);
  pSVar2 = operator_new(0x24);
  SetupSystemVer::SetupSystemVer(pSVar2,local_30,uStack_2c,uStack_28,local_24,uVar1);
  return pSVar2;
}
