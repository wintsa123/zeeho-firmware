// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_41aeacc2
// 地址：0x41aeacc2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41aeacc2(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  void *pvStack_10;

  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar5 = (undefined4 *)*param_4;
      puVar6 = (undefined4 *)param_4[1];
      if (((code *)*puVar6 == QInputMethod::cursorRectangleChanged) && (puVar6[1] == 0)) {
        *puVar5 = 0;
      }
      if (((code *)*puVar6 == QInputMethod::keyboardRectangleChanged) && (puVar6[1] == 0)) {
        *puVar5 = 1;
      }
      if (((code *)*puVar6 == QInputMethod::visibleChanged) && (puVar6[1] == 0)) {
        *puVar5 = 2;
      }
      if (((code *)*puVar6 == QInputMethod::animatingChanged) && (puVar6[1] == 0)) {
        *puVar5 = 3;
      }
      if (((code *)*puVar6 == QInputMethod::localeChanged) && (puVar6[1] == 0)) {
        *puVar5 = 4;
      }
      if (((code *)*puVar6 == QInputMethod::inputDirectionChanged) && (puVar6[1] == 0)) {
        *puVar5 = 5;
      }
    }
switchD_41aeacd0_default:
    return;
  }
  switch(param_3) {
  case 0:
    goto code_r0x41aea894;
  case 1:
    iVar2 = 1;
    break;
  case 2:
    iVar2 = 2;
    break;
  case 3:
    iVar2 = 3;
    break;
  case 4:
    iVar2 = 4;
    break;
  case 5:
    pvStack_10 = (void *)0x0;
    QMetaObject::activate(param_1,(QMetaObject *)&QInputMethod::staticMetaObject,5,&pvStack_10);
    return;
  case 6:
    piVar1 = (int *)FUN_41aea964(*(undefined4 *)(*(int *)(param_1 + 4) + 0x7c));
    if (piVar1 == (int *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x41aeaab0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x50))();
    return;
  case 7:
    piVar1 = (int *)FUN_41aea964(*(undefined4 *)(*(int *)(param_1 + 4) + 0x7c));
    if (piVar1 == (int *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x41aeaac8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x54))();
    return;
  case 8:
    iVar2 = *(int *)param_4[1];
    iVar7 = *(int *)(param_1 + 4);
    if (iVar2 << 0x1f < 0) {
      uVar3 = QGuiApplication::focusObject();
      FUN_41aeac46(iVar7,uVar3);
      FUN_41adac9c();
    }
    piVar1 = (int *)FUN_41aea964(*(undefined4 *)(iVar7 + 0x7c));
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x3c))(piVar1,iVar2);
    }
    if (-1 < iVar2 << 0x1e) {
      return;
    }
code_r0x41aea894:
    iVar2 = 0;
    break;
  case 9:
    piVar1 = (int *)FUN_41aea964(*(undefined4 *)(*(int *)(param_1 + 4) + 0x7c));
    if (piVar1 == (int *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x41aeab5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x34))();
    return;
  case 10:
    piVar1 = (int *)FUN_41aea964(*(undefined4 *)(*(int *)(param_1 + 4) + 0x7c));
    if (piVar1 == (int *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x41aeab72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x38))();
    return;
  case 0xb:
    uVar4 = *(undefined4 *)param_4[2];
    uVar3 = *(undefined4 *)param_4[1];
    piVar1 = (int *)FUN_41aea964(*(undefined4 *)(*(int *)(param_1 + 4) + 0x7c));
    if (piVar1 == (int *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x41aeab92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x40))(piVar1,uVar3,uVar4);
    return;
  default:
    goto switchD_41aeacd0_default;
  }
  QMetaObject::activate(param_1,(QMetaObject *)&QInputMethod::staticMetaObject,iVar2,(void **)0x0);
  return;
}
