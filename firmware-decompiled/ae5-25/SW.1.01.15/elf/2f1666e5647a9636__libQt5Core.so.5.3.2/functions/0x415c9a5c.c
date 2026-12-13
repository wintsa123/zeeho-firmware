// 功能：QAbstractTransition：设置 TargetStates。
// 名称：setTargetStates
// 地址：0x415c9a5c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTransition::setTargetStates(QList<QAbstractState*> const&) */

void __thiscall QAbstractTransition::setTargetStates(QAbstractTransition *this,QList *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  QObject *pQVar6;
  undefined4 local_2c;
  QObject *pQStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar3 = *(int *)param_1;
  iVar2 = 0;
  piVar4 = (int *)(iVar3 + *(int *)(iVar3 + 8) * 4 + 0x10);
  while( true ) {
    if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) <= iVar2) {
      iVar3 = 0;
      iVar2 = *(int *)(this + 4);
      local_2c = *(undefined4 *)(iVar2 + 0x40);
      *(undefined1 **)(iVar2 + 0x40) = QListData::shared_null;
      FUN_415c9be8(&local_2c);
      while( true ) {
        iVar5 = *(int *)param_1;
        if (*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) <= iVar3) break;
        pQVar6 = *(QObject **)(iVar5 + (*(int *)(iVar5 + 8) + iVar3) * 4 + 0x10);
        uVar1 = 0;
        if (pQVar6 != (QObject *)0x0) {
          uVar1 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar6);
        }
        local_2c = uVar1;
        pQStack_28 = pQVar6;
        FUN_415c9d6a(iVar2 + 0x40,&local_2c);
        iVar3 = iVar3 + 1;
        FUN_414d5726(&local_2c);
      }
      return;
    }
    if (*piVar4 == 0) break;
    iVar2 = iVar2 + 1;
    piVar4 = piVar4 + 1;
  }
  local_2c = 1;
  pQStack_28 = (QObject *)0xec;
  local_24 =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qabstracttransition.cpp"
  ;
  local_20 = "void QAbstractTransition::setTargetStates(const QList<QAbstractState*>&)";
  local_1c = "default";
  QMessageLogger::warning
            ((char *)&local_2c,
             "QAbstractTransition::setTargetStates: target state(s) cannot be null");
  return;
}
