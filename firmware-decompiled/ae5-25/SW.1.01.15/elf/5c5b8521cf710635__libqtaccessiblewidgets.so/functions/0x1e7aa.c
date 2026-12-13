// 功能：功能未能确认；可见对 QAccessibleActionInterface::pressAction、QTabBar::setCurrentIndex 的调用。
// 名称：FUN_0001e7aa
// 地址：0x1e7aa
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_0001e7aa(int param_1,QString *param_2)

{
  QString *pQVar1;
  int iVar2;

  pQVar1 = (QString *)QAccessibleActionInterface::pressAction();
  iVar2 = operator==(param_2,pQVar1);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = FUN_0001e79c(param_1 + 8);
  QTabBar::setCurrentIndex(iVar2);
  return;
}
