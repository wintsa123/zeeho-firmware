// 功能：功能未能确认；可见对 QAction::changed、QAction::hovered 的调用。
// 名称：FUN_4186dc14
// 地址：0x4186dc14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4186dc14(QAction *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar4 = (undefined4 *)*param_4;
      puVar5 = (undefined4 *)param_4[1];
      if (((code *)*puVar5 == QAction::changed) && (puVar5[1] == 0)) {
        *puVar4 = 0;
      }
      if (((code *)*puVar5 == QAction::triggered) && (puVar5[1] == 0)) {
        *puVar4 = 1;
      }
      if (((code *)*puVar5 == QAction::hovered) && (puVar5[1] == 0)) {
        *puVar4 = 3;
      }
      if (((code *)*puVar5 == QAction::toggled) && (puVar5[1] == 0)) {
        *puVar4 = 4;
      }
    }
switchD_4186dc22_default:
    return;
  }
  switch(param_3) {
  case 0:
    QAction::changed(param_1);
    return;
  case 1:
    break;
  case 2:
    break;
  case 3:
    QAction::hovered(param_1);
    return;
  case 4:
    QAction::toggled(SUB41(param_1,0));
    return;
  case 5:
    uVar3 = 0;
    goto LAB_4186dc60;
  case 6:
    uVar3 = 1;
LAB_4186dc60:
    QAction::activate(param_1,uVar3);
    return;
  case 7:
    uVar1 = *(undefined1 *)param_4[1];
    goto LAB_4185e6c0;
  case 8:
    uVar1 = (undefined1)(((*(byte *)(*(int *)(param_1 + 4) + 0x80) ^ 0x20) & 0x3f) >> 5);
LAB_4185e6c0:
    QAction::setChecked(param_1,(bool)uVar1);
    return;
  case 9:
    bVar2 = *(undefined1 *)param_4[1];
    goto LAB_4186dc84;
  case 10:
    bVar2 = *(byte *)param_4[1] ^ 1;
LAB_4186dc84:
    QAction::setEnabled(param_1,(bool)bVar2);
    return;
  case 0xb:
    QAction::setVisible(param_1,*(bool *)param_4[1]);
    return;
  default:
    goto switchD_4186dc22_default;
  }
  QAction::triggered(SUB41(param_1,0));
  return;
}
