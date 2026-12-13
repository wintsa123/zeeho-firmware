// 功能：功能未能确认；可见对 spappframework::UIManager::getDeskTopRect、spappframework::UIManager::getUIHerarchy 的调用。
// 名称：creatTouchCalibration
// 地址：0x6e458
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* creatTouchCalibration(QWidget*, QRect) */

TouchCalibration * creatTouchCalibration(void)

{
  undefined4 uVar1;
  TouchCalibration *pTVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  spappframework::UIManager::getDeskTopRect();
  uVar1 = spappframework::UIManager::getUIHerarchy(1);
  pTVar2 = operator_new(0x9c);
  TouchCalibration::TouchCalibration(pTVar2,local_30,uStack_2c,uStack_28,local_24,uVar1);
  return pTVar2;
}
