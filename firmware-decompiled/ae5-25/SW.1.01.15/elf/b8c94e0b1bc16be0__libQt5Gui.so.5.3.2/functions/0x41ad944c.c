// 功能：QWindowSystemInterface：处理 PlatformPanelEvent。
// 名称：handlePlatformPanelEvent
// 地址：0x41ad944c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handlePlatformPanelEvent(QWindow*) */

void QWindowSystemInterface::handlePlatformPanelEvent(QWindow *param_1)

{
  WindowSystemEvent *pWVar1;

  pWVar1 = operator_new(0x14);
  *(undefined4 *)(pWVar1 + 4) = 0x117;
  pWVar1[8] = (WindowSystemEvent)0x0;
  *(undefined ***)pWVar1 = &PTR_FUN_41ada28c_1_41bf0c6c;
  FUN_41ad9d5a(pWVar1 + 0xc,param_1);
  QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
  return;
}
