// 功能：QWindowSystemInterface：处理 WindowScreenChanged。
// 名称：handleWindowScreenChanged
// 地址：0x41ad86f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleWindowScreenChanged(QWindow*, QScreen*) */

void QWindowSystemInterface::handleWindowScreenChanged(QWindow *param_1,QScreen *param_2)

{
  WindowSystemEvent *pWVar1;

  pWVar1 = operator_new(0x1c);
  *(undefined4 *)(pWVar1 + 4) = 0x21;
  pWVar1[8] = (WindowSystemEvent)0x0;
  *(undefined ***)pWVar1 = &PTR_FUN_41ada2fc_1_41bf0b2c;
  FUN_41ad9d5a(pWVar1 + 0xc,param_1);
  FUN_41ad9db8(pWVar1 + 0x14,param_2);
  QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
  return;
}
