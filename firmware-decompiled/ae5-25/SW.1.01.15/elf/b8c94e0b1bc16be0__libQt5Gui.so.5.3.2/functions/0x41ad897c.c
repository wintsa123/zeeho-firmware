// 功能：QWindowSystemInterface：处理 KeyEvent。
// 名称：handleKeyEvent
// 地址：0x41ad897c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleKeyEvent(QWindow*, unsigned long, QEvent::Type, int,
   QFlags<Qt::KeyboardModifier>, QString const&, bool, unsigned short) */

void QWindowSystemInterface::handleKeyEvent
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 *param_6,WindowSystemEvent param_7,undefined2 param_8)

{
  WindowSystemEvent *pWVar1;
  undefined4 uVar2;

  pWVar1 = operator_new(0x3c);
  FUN_41ad9d70(pWVar1,param_1,param_2,0x10a,param_5);
  uVar2 = *param_6;
  *(undefined4 *)(pWVar1 + 0x20) = param_4;
  *(undefined4 *)(pWVar1 + 0x24) = uVar2;
  *(undefined ***)pWVar1 = &PTR_FUN_41ada0d0_1_41bf0b9c;
  FUN_41ad6a76();
  pWVar1[0x28] = param_7;
  *(undefined2 *)(pWVar1 + 0x2a) = param_8;
  *(undefined4 *)(pWVar1 + 0x2c) = param_3;
  *(undefined4 *)(pWVar1 + 0x30) = 0;
  *(undefined4 *)(pWVar1 + 0x34) = 0;
  *(undefined4 *)(pWVar1 + 0x38) = 0;
  QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
  return;
}
