// 功能：QWindowSystemInterface：处理 CloseEvent。
// 名称：handleCloseEvent
// 地址：0x41ad87c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleCloseEvent(QWindow*, bool*) */

void QWindowSystemInterface::handleCloseEvent(QWindow *param_1,bool *param_2)

{
  WindowSystemEvent *pWVar1;

  if (param_1 == (QWindow *)0x0) {
    return;
  }
  pWVar1 = operator_new(0x18);
  *(undefined4 *)(pWVar1 + 4) = 0x101;
  pWVar1[8] = (WindowSystemEvent)0x0;
  *(undefined ***)pWVar1 = &PTR_FUN_41ad9ff8_1_41bf0acc;
  FUN_41ad9d5a(pWVar1 + 0xc,param_1);
  *(bool **)(pWVar1 + 0x14) = param_2;
  QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
  return;
}
