// 功能：QWindowSystemInterface：处理 TabletEvent。
// 名称：handleTabletEvent
// 地址：0x41ad9064
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleTabletEvent(QWindow*, unsigned long, bool, QPointF const&, QPointF
   const&, int, int, float, int, int, float, float, int, long long, QFlags<Qt::KeyboardModifier>) */

void QWindowSystemInterface::handleTabletEvent
               (undefined4 param_8,undefined4 param_11,undefined4 param_12,undefined4 param_1,
               undefined4 param_2,WindowSystemEvent param_3,undefined4 *param_4,undefined4 *param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_9,undefined4 param_10,
               undefined4 param_13,undefined8 param_14,undefined4 param_15)

{
  WindowSystemEvent *pWVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  pWVar1 = operator_new(0x60);
  FUN_41ad9d70(pWVar1,param_1,param_2,0x114,param_15);
  uVar2 = *param_4;
  uVar3 = param_4[1];
  pWVar1[0x20] = param_3;
  *(undefined ***)pWVar1 = &PTR_FUN_41ada1dc_1_41bf0c3c;
  *(undefined4 *)(pWVar1 + 0x24) = uVar2;
  *(undefined4 *)(pWVar1 + 0x28) = uVar3;
  uVar2 = param_5[1];
  *(undefined4 *)(pWVar1 + 0x2c) = *param_5;
  *(undefined4 *)(pWVar1 + 0x30) = uVar2;
  *(undefined8 *)(pWVar1 + 0x58) = param_14;
  *(undefined4 *)(pWVar1 + 0x3c) = param_8;
  *(undefined4 *)(pWVar1 + 0x34) = param_6;
  *(undefined4 *)(pWVar1 + 0x48) = param_11;
  *(undefined4 *)(pWVar1 + 0x4c) = param_12;
  *(undefined4 *)(pWVar1 + 0x38) = param_7;
  *(undefined4 *)(pWVar1 + 0x40) = param_9;
  *(undefined4 *)(pWVar1 + 0x44) = param_10;
  *(undefined4 *)(pWVar1 + 0x50) = param_13;
  QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
  return;
}
