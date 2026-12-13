// 功能：QWindowSystemInterface：处理 ScreenOrientationChange。
// 名称：handleScreenOrientationChange
// 地址：0x41ad8e00
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleScreenOrientationChange(QScreen*, Qt::ScreenOrientation) */

void QWindowSystemInterface::handleScreenOrientationChange(undefined4 param_1,undefined4 param_2)

{
  WindowSystemEvent *pWVar1;

  pWVar1 = operator_new(0x18);
  *(undefined4 *)(pWVar1 + 4) = 0xc;
  pWVar1[8] = (WindowSystemEvent)0x0;
  *(undefined ***)pWVar1 = &PTR_FUN_41ada41c_1_41bf0bbc;
  FUN_41ad9db8(pWVar1 + 0xc,param_1);
  *(undefined4 *)(pWVar1 + 0x14) = param_2;
  QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
  return;
}
