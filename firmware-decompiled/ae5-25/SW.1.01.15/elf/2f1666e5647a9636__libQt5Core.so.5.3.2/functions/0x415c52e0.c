// 功能：QStateMachinePrivate：设置 Error。
// 名称：setError
// 地址：0x415c52e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::setError(QStateMachine::Error, QAbstractState*) */

void __thiscall
QStateMachinePrivate::setError(QStateMachinePrivate *this,int param_2,QAbstractState *param_3)

{
  QList *pQVar1;
  QState *pQVar2;
  undefined4 uVar3;
  QStateMachine *this_00;
  undefined2 uVar4;
  QAbstractState *local_44;
  QAbstractState *local_40;
  int local_3c;
  int local_38;
  undefined1 *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  *(int *)(this + 0x8c) = param_2;
  this_00 = *(QStateMachine **)(this + 4);
  local_44 = param_3;
  if (param_2 == 2) {
    uVar4 = 0xffff;
    QMetaObject::tr((char *)&local_3c,(char *)&QStateMachine::staticMetaObject,0x416f8076);
    QObject::objectName();
    QString::arg((QList *)&local_34,&local_3c,&local_38,0,CONCAT22(uVar4,0x20));
  }
  else if (param_2 == 3) {
    uVar4 = 0xffff;
    QMetaObject::tr((char *)&local_3c,(char *)&QStateMachine::staticMetaObject,0x416f80a2);
    QObject::objectName();
    QString::arg((QList *)&local_34,&local_3c,&local_38,0,CONCAT22(uVar4,0x20));
  }
  else {
    if (param_2 != 1) {
      QMetaObject::tr((char *)&local_34,(char *)&QStateMachine::staticMetaObject,0x4167d7fb);
      uVar3 = *(undefined4 *)(this + 0x94);
      *(undefined1 **)(this + 0x94) = local_34;
      pQVar1 = (QList *)&local_34;
      local_34 = (undefined1 *)uVar3;
      goto LAB_415c53c0;
    }
    uVar4 = 0xffff;
    QMetaObject::tr((char *)&local_3c,(char *)&QStateMachine::staticMetaObject,0x416f8049);
    QObject::objectName();
    QString::arg((QList *)&local_34,&local_3c,&local_38,0,CONCAT22(uVar4,0x20));
  }
  uVar3 = *(undefined4 *)(this + 0x94);
  *(undefined1 **)(this + 0x94) = local_34;
  local_34 = (undefined1 *)uVar3;
  FUN_414d7bdc((QList *)&local_34);
  FUN_414d7bdc(&local_38);
  pQVar1 = (QList *)&local_3c;
LAB_415c53c0:
  FUN_414d7bdc(pQVar1);
  FUN_415c694c((QSet *)(this + 0x98));
  FUN_415c694c((QSet *)(this + 0x9c));
  local_40 = (QAbstractState *)findErrorState(this,local_44);
  if (local_44 == local_40) {
    local_40 = (QAbstractState *)0x0;
  }
  else if (local_40 != (QAbstractState *)0x0) {
    local_34 = QListData::shared_null;
    FUN_415c6730((QList *)&local_34,&local_40);
    FUN_415c6730((QList *)&local_34,&local_44);
    pQVar2 = (QState *)findLCA(this,(QList *)&local_34);
    FUN_415c64fa((QList *)&local_34);
    addStatesToEnter(this,local_40,pQVar2,(QSet *)(this + 0x98),(QSet *)(this + 0x9c));
    return;
  }
  local_34 = (undefined1 *)0x1;
  uStack_30 = 0x441;
  local_3c = *(int *)(this + 0x94);
  local_2c =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qstatemachine.cpp"
  ;
  local_28 = "void QStateMachinePrivate::setError(QStateMachine::Error, QAbstractState*)";
  local_24 = "default";
  FUN_414d5462();
  QString::toLocal8Bit_helper
            ((QString *)&local_38,(QChar *)(*(int *)(local_3c + 0xc) + local_3c),
             *(int *)(local_3c + 4));
  QMessageLogger::warning
            ((char *)&local_34,"Unrecoverable error detected in running state machine: %s",
             *(int *)(local_38 + 0xc) + local_38);
  FUN_414d7bbc((QString *)&local_38);
  FUN_414d7bdc(&local_3c);
  QStateMachine::stop(this_00);
  return;
}
