// 功能：由 QAction::qt_metacall（0x4186ddb8）转入，按元方法编号分派调用，支持按信号指针反查编号。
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
  // 变化，转交 changed。
  case 0:
    QAction::changed(param_1);
    return;
  // 结束当前分派，不单独调用方法。
  case 1:
    break;
  // 结束当前分派，不单独调用方法。
  case 2:
    break;
  // 分派至 hovered。
  case 3:
    QAction::hovered(param_1);
    return;
  // 分派至 toggled。
  case 4:
    QAction::toggled(SUB41(param_1,0));
    return;
  // 转入共享处理分支 LAB_4186dc60。
  case 5:
    uVar3 = 0;
    goto LAB_4186dc60;
  // 分派至 activate。
  case 6:
    uVar3 = 1;
LAB_4186dc60:
    QAction::activate(param_1,uVar3);
    return;
  // 转入共享处理分支 LAB_4185e6c0。
  case 7:
    uVar1 = *(undefined1 *)param_4[1];
    goto LAB_4185e6c0;
  // 分派至 setChecked。
  case 8:
    uVar1 = (undefined1)(((*(byte *)(*(int *)(param_1 + 4) + 0x80) ^ 0x20) & 0x3f) >> 5);
LAB_4185e6c0:
    QAction::setChecked(param_1,(bool)uVar1);
    return;
  // 转入共享处理分支 LAB_4186dc84。
  case 9:
    bVar2 = *(undefined1 *)param_4[1];
    goto LAB_4186dc84;
  // 从参数表取值并调用 setEnabled。
  case 10:
    bVar2 = *(byte *)param_4[1] ^ 1;
LAB_4186dc84:
    QAction::setEnabled(param_1,(bool)bVar2);
    return;
  // 从参数表取值并调用 setVisible。
  case 0xb:
    QAction::setVisible(param_1,*(bool *)param_4[1]);
    return;
  default:
    goto switchD_4186dc22_default;
  }
  QAction::triggered(SUB41(param_1,0));
  return;
}
