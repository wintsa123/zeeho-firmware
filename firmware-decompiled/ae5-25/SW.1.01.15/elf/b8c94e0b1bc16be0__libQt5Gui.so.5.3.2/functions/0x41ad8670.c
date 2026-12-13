// 功能：QWindowSystemInterface：处理 WindowActivated。
// 名称：handleWindowActivated
// 地址：0x41ad8670
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleWindowActivated(QWindow*, Qt::FocusReason) */

void QWindowSystemInterface::handleWindowActivated(undefined4 param_1,undefined4 param_2)

{
  WindowSystemEvent *pWVar1;

  pWVar1 = operator_new(0x18);
  *(undefined4 *)(pWVar1 + 4) = 5;
  pWVar1[8] = (WindowSystemEvent)0x0;
  *(undefined ***)pWVar1 = &PTR_FUN_41ad9f50_1_41bf0b0c;
  FUN_41ad9d5a(pWVar1 + 0xc,param_1);
  *(undefined4 *)(pWVar1 + 0x14) = param_2;
  QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
  return;
}
