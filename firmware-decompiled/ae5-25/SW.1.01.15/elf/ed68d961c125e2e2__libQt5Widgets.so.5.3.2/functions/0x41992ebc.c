// 功能：功能未能确认；可见对 QAbstractButton::pressed、QAbstractButton::released 的调用。
// 名称：FUN_41992ebc
// 地址：0x41992ebc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41992ebc(QAbstractButton *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  QObject *pQVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;

  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar5 = (undefined4 *)*param_4;
      puVar6 = (undefined4 *)param_4[1];
      if (((code *)*puVar6 == QAbstractButton::pressed) && (puVar6[1] == 0)) {
        *puVar5 = 0;
      }
      if (((code *)*puVar6 == QAbstractButton::released) && (puVar6[1] == 0)) {
        *puVar5 = 1;
      }
      if (((code *)*puVar6 == QAbstractButton::clicked) && (puVar6[1] == 0)) {
        *puVar5 = 2;
      }
      if (((code *)*puVar6 == QAbstractButton::toggled) && (puVar6[1] == 0)) {
        *puVar5 = 4;
      }
    }
switchD_41992eca_default:
    return;
  }
  switch(param_3) {
  case 0:
    QAbstractButton::pressed(param_1);
    return;
  case 1:
    QAbstractButton::released(param_1);
    return;
  case 2:
    break;
  case 3:
    break;
  case 4:
    QAbstractButton::toggled(SUB41(param_1,0));
    return;
  case 5:
    QAbstractButton::setIconSize(param_1,(QSize *)param_4[1]);
    return;
  case 6:
    pQVar4 = *(QObject **)param_4[1];
    goto LAB_41992f14;
  case 7:
    pQVar4 = (QObject *)0x64;
LAB_41992f14:
    iVar1 = QWidget::isEnabled();
    if (iVar1 == 0) {
      return;
    }
    iVar1 = *(int *)(param_1 + 4);
    if (((int)((uint)*(byte *)(iVar1 + 0x110) << 0x1f) < 0) &&
       (iVar2 = QWidget::focusPolicy((QWidget *)param_1), iVar2 << 0x1e < 0)) {
      QWidget::setFocus((QWidget *)param_1,7);
    }
    QAbstractButton::setDown(param_1,true);
    QWidget::repaint((QWidget *)param_1);
    QCoreApplication::flush();
    if (*(int *)(iVar1 + 0x11c) == 0) {
      FUN_418bf362(iVar1);
    }
    QBasicTimer::start(iVar1 + 0x11c,pQVar4);
    return;
  case 8:
    QAbstractButton::click();
    return;
  case 9:
    uVar3 = (undefined1)(((*(byte *)(*(int *)(param_1 + 4) + 0x110) ^ 2) & 3) >> 1);
    goto LAB_41869fa0;
  case 10:
    uVar3 = *(undefined1 *)param_4[1];
LAB_41869fa0:
    QAbstractButton::setChecked(param_1,(bool)uVar3);
    return;
  default:
    goto switchD_41992eca_default;
  }
  QAbstractButton::clicked(SUB41(param_1,0));
  return;
}
