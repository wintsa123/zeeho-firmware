// 功能：功能未能确认；可见对 spappframework::UIManager::getSystemViewRect、spappframework::UIManager::getUIHerarchy 的调用。
// 名称：creatGPLVersion
// 地址：0x6e4f0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* creatGPLVersion(QWidget*, QRect) */

SetupGPLVer * creatGPLVersion(void)

{
  undefined4 uVar1;
  SetupGPLVer *pSVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  spappframework::UIManager::getSystemViewRect();
  uVar1 = spappframework::UIManager::getUIHerarchy(1);
  pSVar2 = operator_new(0x24);
  SetupGPLVer::SetupGPLVer(pSVar2,local_30,uStack_2c,uStack_28,local_24,uVar1);
  return pSVar2;
}
