// 功能：QWindowSystemInterface：处理 FrameStrutMouseEvent。
// 名称：handleFrameStrutMouseEvent
// 地址：0x41ad88ca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleFrameStrutMouseEvent(QWindow*, unsigned long, QPointF const&,
   QPointF const&, QFlags<Qt::MouseButton>, QFlags<Qt::KeyboardModifier>, Qt::MouseEventSource) */

void QWindowSystemInterface::handleFrameStrutMouseEvent
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  WindowSystemEvent *pWVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  pWVar1 = operator_new(0x38);
  FUN_41ad9d70(pWVar1,param_1,param_2,0x108,param_6);
  uVar2 = *param_3;
  uVar3 = param_3[1];
  *(undefined ***)pWVar1 = &PTR_FUN_41ada09c_1_41bf0b7c;
  *(undefined4 *)(pWVar1 + 0x20) = uVar2;
  *(undefined4 *)(pWVar1 + 0x24) = uVar3;
  uVar2 = param_4[1];
  *(undefined4 *)(pWVar1 + 0x28) = *param_4;
  *(undefined4 *)(pWVar1 + 0x2c) = uVar2;
  *(undefined4 *)(pWVar1 + 0x30) = param_5;
  *(undefined4 *)(pWVar1 + 0x34) = param_7;
  QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
  return;
}
