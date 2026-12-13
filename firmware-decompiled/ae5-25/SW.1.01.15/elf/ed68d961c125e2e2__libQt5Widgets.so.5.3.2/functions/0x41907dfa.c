// 功能：QFocusFrame：过滤 Qt 事件。
// 名称：eventFilter
// 地址：0x41907dfa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFocusFrame::eventFilter(QObject*, QEvent*) */

undefined4 __thiscall QFocusFrame::eventFilter(QFocusFrame *this,QObject *param_1,QEvent *param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  QWidget *this_00;

  iVar4 = *(int *)(this + 4);
  this_00 = *(QWidget **)(iVar4 + 0x100);
  if (this_00 != (QWidget *)param_1) {
    if (*(char *)(iVar4 + 0x108) == '\0') {
      return 0;
    }
    uVar1 = *(ushort *)(param_2 + 8);
    if (0xe < uVar1) {
      if (uVar1 != 0x7e) {
        return 0;
      }
LAB_41907e92:
      QWidget::raise((QWidget *)this);
      return 0;
    }
    if (uVar1 < 0xd) {
      return 0;
    }
switchD_41907e18_caseD_d:
    FUN_419079ca(iVar4);
    return 0;
  }
  uVar1 = *(ushort *)(param_2 + 8);
  if (0x15 < uVar1) {
    if (uVar1 != 100) {
      if (uVar1 != 0x7e) {
        if (uVar1 == 0x27) {
          QWidget::palette(this_00);
          QWidget::setPalette((QPalette *)this);
          return 0;
        }
        return 0;
      }
      piVar2 = (int *)QWidget::style((QWidget *)this);
      iVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,0x4d,0,this,0);
      if (iVar3 == 0) {
        QWidget::stackUnder((QWidget *)this,*(QWidget **)(iVar4 + 0x100));
        return 0;
      }
      goto LAB_41907e92;
    }
switchD_41907e18_caseD_12:
    QWidget::hide((QWidget *)this);
    return 0;
  }
  switch(uVar1) {
  case 0xd:
  case 0xe:
    goto switchD_41907e18_caseD_d;
  default:
    goto switchD_41907e18_caseD_f;
  case 0x10:
    this_00 = (QWidget *)0x0;
    break;
  case 0x11:
    FUN_41907ade(iVar4);
    QWidget::show((QWidget *)this);
    return 0;
  case 0x12:
    goto switchD_41907e18_caseD_12;
  case 0x15:
    if (*(char *)(iVar4 + 0x108) == '\0') {
      FUN_41907ade(iVar4);
      return 0;
    }
    setWidget(this,(QWidget *)0x0);
  }
  setWidget(this,this_00);
switchD_41907e18_caseD_f:
  return 0;
}
