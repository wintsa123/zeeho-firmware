// 功能：QStateMachinePrivate：注册 EventTransition。
// 名称：registerEventTransition
// 地址：0x415c2e60
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::registerEventTransition(QEventTransition*) */

void __thiscall
QStateMachinePrivate::registerEventTransition(QStateMachinePrivate *this,QEventTransition *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  QObject *pQVar9;
  QObject *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  pQVar9 = *(QObject **)(this + 4);
  iVar2 = QEventTransitionPrivate::get(param_1);
  if (*(char *)(iVar2 + 0x48) != '\0') {
    return;
  }
  iVar2 = QEventTransition::eventType(param_1);
  if (999 < iVar2) {
    local_3c = 1;
    uStack_38 = 0x73c;
    local_34 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qstatemachine.cpp"
    ;
    local_30 = "void QStateMachinePrivate::registerEventTransition(QEventTransition*)";
    local_2c = "default";
    QMessageLogger::warning
              ((char *)&local_3c,"QObject event transitions are not supported for custom types");
    return;
  }
  iVar2 = QEventTransitionPrivate::get(param_1);
  local_40 = *(QObject **)(iVar2 + 0x4c);
  if (local_40 == (QObject *)0x0) {
    return;
  }
  iVar2 = *(int *)(*(int *)(local_40 + 4) + 0x1c);
  if (iVar2 != 0) {
    FUN_415c5f26(&local_3c,pQVar9);
    iVar7 = *(int *)(iVar2 + 0x10);
    iVar2 = *(int *)(iVar7 + 8);
    puVar8 = (undefined4 *)(iVar7 + 0x10 + *(int *)(iVar7 + 0xc) * 4);
    do {
      if ((undefined4 *)(iVar7 + 0x10 + iVar2 * 4) == puVar8) {
        bVar1 = true;
        break;
      }
      puVar8 = puVar8 + -1;
      iVar3 = FUN_414d7c6a(*puVar8);
      iVar4 = FUN_414d7c6a(&local_3c);
      bVar1 = false;
    } while (iVar3 != iVar4);
    FUN_414d5726(&local_3c);
    if (!bVar1) goto LAB_415c2f12;
  }
  QObject::installEventFilter(local_40,pQVar9);
LAB_415c2f12:
  uVar5 = FUN_415c7d1c(this + 0xcc,&local_40);
  local_3c = QEventTransition::eventType(param_1);
  piVar6 = (int *)FUN_415c7c86(uVar5,&local_3c);
  *piVar6 = *piVar6 + 1;
  iVar2 = QEventTransitionPrivate::get(param_1);
  *(undefined1 *)(iVar2 + 0x48) = 1;
  return;
}
