// 功能：QWindowSystemInterface：处理 ThemeChange。
// 名称：handleThemeChange
// 地址：0x41ad9008
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleThemeChange(QWindow*) */

void QWindowSystemInterface::handleThemeChange(QWindow *param_1)

{
  WindowSystemEvent *pWVar1;

  pWVar1 = operator_new(0x14);
  *(undefined4 *)(pWVar1 + 4) = 0x11;
  pWVar1[8] = (WindowSystemEvent)0x0;
  *(undefined ***)pWVar1 = &PTR_FUN_41ada2c4_1_41bf0c0c;
  FUN_41ad9d5a(pWVar1 + 0xc,param_1);
  QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
  return;
}
