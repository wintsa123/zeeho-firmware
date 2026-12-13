// 功能：QWindowSystemInterface：处理 WheelEvent。
// 名称：handleWheelEvent
// 地址：0x41ad8b30
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleWheelEvent(QWindow*, unsigned long, QPointF const&, QPointF const&,
   QPoint, QPoint, QFlags<Qt::KeyboardModifier>, Qt::ScrollPhase) */

void QWindowSystemInterface::handleWheelEvent
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
               undefined4 param_5,undefined4 param_6,int param_7,int param_8,undefined4 param_9,
               int param_10)

{
  WindowSystemEvent *pWVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if ((param_7 == 0 && param_8 == 0) && (param_10 == 2)) {
    return;
  }
  if (param_8 == 0) {
    if (param_7 == 0) goto LAB_41ad8bcc;
    pWVar1 = operator_new(0x4c);
    FUN_41ad9d70(pWVar1,param_1,param_2,0x109,param_9);
    *(undefined ***)pWVar1 = &PTR_FUN_41ada10c_1_41bf0b8c;
    *(undefined4 *)(pWVar1 + 0x2c) = 0;
    *(undefined4 *)(pWVar1 + 0x20) = param_5;
    *(undefined4 *)(pWVar1 + 0x24) = param_6;
    *(int *)(pWVar1 + 0x28) = param_7;
  }
  else {
    if (param_7 == 0) {
      pWVar1 = operator_new(0x4c);
      FUN_41ad9d70(pWVar1,param_1,param_2,0x109,param_9);
      *(undefined ***)pWVar1 = &PTR_FUN_41ada10c_1_41bf0b8c;
      *(int *)(pWVar1 + 0x2c) = param_8;
      *(int *)(pWVar1 + 0x30) = param_8;
      *(undefined4 *)(pWVar1 + 0x20) = param_5;
      *(undefined4 *)(pWVar1 + 0x24) = param_6;
      *(undefined4 *)(pWVar1 + 0x28) = 0;
      uVar3 = 2;
      goto LAB_41ad8b9c;
    }
LAB_41ad8bcc:
    pWVar1 = operator_new(0x4c);
    FUN_41ad9d70(pWVar1,param_1,param_2,0x109,param_9);
    *(undefined ***)pWVar1 = &PTR_FUN_41ada10c_1_41bf0b8c;
    *(undefined4 *)(pWVar1 + 0x20) = param_5;
    uVar3 = *param_3;
    uVar2 = param_3[1];
    *(int *)(pWVar1 + 0x2c) = param_8;
    *(int *)(pWVar1 + 0x30) = param_8;
    *(undefined4 *)(pWVar1 + 0x24) = param_6;
    *(int *)(pWVar1 + 0x28) = param_7;
    *(undefined4 *)(pWVar1 + 0x34) = 2;
    *(undefined4 *)(pWVar1 + 0x38) = uVar3;
    *(undefined4 *)(pWVar1 + 0x3c) = uVar2;
    uVar3 = param_4[1];
    *(undefined4 *)(pWVar1 + 0x40) = *param_4;
    *(undefined4 *)(pWVar1 + 0x44) = uVar3;
    *(int *)(pWVar1 + 0x48) = param_10;
    QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
    pWVar1 = operator_new(0x4c);
    FUN_41ad9d70(pWVar1,param_1,param_2,0x109,param_9);
    *(undefined ***)pWVar1 = &PTR_FUN_41ada10c_1_41bf0b8c;
    *(undefined4 *)(pWVar1 + 0x20) = 0;
    *(undefined4 *)(pWVar1 + 0x24) = 0;
    *(undefined4 *)(pWVar1 + 0x28) = 0;
    *(undefined4 *)(pWVar1 + 0x2c) = 0;
  }
  uVar3 = 1;
  *(int *)(pWVar1 + 0x30) = param_7;
LAB_41ad8b9c:
  *(undefined4 *)(pWVar1 + 0x34) = uVar3;
  uVar3 = param_3[1];
  *(undefined4 *)(pWVar1 + 0x38) = *param_3;
  *(undefined4 *)(pWVar1 + 0x3c) = uVar3;
  uVar3 = param_4[1];
  *(undefined4 *)(pWVar1 + 0x40) = *param_4;
  *(undefined4 *)(pWVar1 + 0x44) = uVar3;
  *(int *)(pWVar1 + 0x48) = param_10;
  QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
  return;
}
