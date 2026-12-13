// 功能：QWindowSystemInterface：处理 TouchCancelEvent。
// 名称：handleTouchCancelEvent
// 地址：0x41ad8d64
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleTouchCancelEvent(QWindow*, unsigned long, QTouchDevice*,
   QFlags<Qt::KeyboardModifier>) */

void QWindowSystemInterface::handleTouchCancelEvent
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  WindowSystemEvent *pWVar1;
  int iVar2;
  undefined4 local_24 [2];

  iVar2 = _FUN_41ad8dc0;
  local_24[0] = *(undefined4 *)(_FUN_41ad8dc0 + 0x41ad8d76 + FUN_41ad8dc0);
  pWVar1 = operator_new(0x2c);
  FUN_41ad9d70(pWVar1,param_1,param_2,0x10b,param_4);
  iVar2 = *(int *)(iVar2 + 0x41adbd9a);
  *(undefined4 *)(pWVar1 + 0x20) = param_3;
  *(int *)pWVar1 = iVar2 + 8;
  FUN_41ad9dce(pWVar1 + 0x24,local_24);
  *(undefined4 *)(pWVar1 + 0x28) = 0xd1;
  FUN_41ad9e36(local_24);
  QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
  return;
}
