// 功能：QWindowSystemInterface：处理 ScreenRefreshRateChange。
// 名称：handleScreenRefreshRateChange
// 地址：0x41ad8fc8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleScreenRefreshRateChange(QScreen*, float) */

void QWindowSystemInterface::handleScreenRefreshRateChange(QScreen *param_1,float param_2)

{
  WindowSystemEvent *pWVar1;

  pWVar1 = operator_new(0x18);
  *(undefined4 *)(pWVar1 + 4) = 0x10;
  pWVar1[8] = (WindowSystemEvent)0x0;
  *(undefined ***)pWVar1 = &PTR_FUN_41ada33c_1_41bf0bfc;
  FUN_41ad9db8(pWVar1 + 0xc,param_1);
  *(float *)(pWVar1 + 0x14) = param_2;
  QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
  return;
}
