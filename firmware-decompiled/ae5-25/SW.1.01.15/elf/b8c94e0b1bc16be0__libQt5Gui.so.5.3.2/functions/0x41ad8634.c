// 功能：QWindowSystemInterface：处理 LeaveEvent。
// 名称：handleLeaveEvent
// 地址：0x41ad8634
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleLeaveEvent(QWindow*) */

void QWindowSystemInterface::handleLeaveEvent(QWindow *param_1)

{
  WindowSystemEvent *pWVar1;

  pWVar1 = operator_new(0x14);
  *(undefined4 *)(pWVar1 + 4) = 0x104;
  pWVar1[8] = (WindowSystemEvent)0x0;
  *(undefined ***)pWVar1 = &PTR_FUN_41ad9f18_1_41bf0afc;
  FUN_41ad9d5a(pWVar1 + 0xc,param_1);
  QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
  return;
}
