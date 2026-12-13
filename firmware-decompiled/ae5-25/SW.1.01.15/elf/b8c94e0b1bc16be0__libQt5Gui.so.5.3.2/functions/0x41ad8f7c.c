// 功能：QWindowSystemInterface：处理 ScreenLogicalDotsPerInchChange。
// 名称：handleScreenLogicalDotsPerInchChange
// 地址：0x41ad8f7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleScreenLogicalDotsPerInchChange(QScreen*, float, float) */

void QWindowSystemInterface::handleScreenLogicalDotsPerInchChange
               (QScreen *param_1,float param_2,float param_3)

{
  WindowSystemEvent *pWVar1;

  pWVar1 = operator_new(0x1c);
  *(undefined4 *)(pWVar1 + 4) = 0xf;
  pWVar1[8] = (WindowSystemEvent)0x0;
  *(undefined ***)pWVar1 = &PTR_FUN_41ada374_1_41bf0bec;
  FUN_41ad9db8(pWVar1 + 0xc,param_1);
  *(float *)(pWVar1 + 0x14) = param_2;
  *(float *)(pWVar1 + 0x18) = param_3;
  QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
  return;
}
