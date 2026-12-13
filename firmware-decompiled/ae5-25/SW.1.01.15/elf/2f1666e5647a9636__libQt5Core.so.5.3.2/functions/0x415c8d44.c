// 功能：QState：移除 Transition。
// 名称：removeTransition
// 地址：0x415c8d44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QState::removeTransition(QAbstractTransition*) */

void __thiscall QState::removeTransition(QState *this,QAbstractTransition *param_1)

{
  QState *pQVar1;
  QStateMachine *pQVar2;
  QStateMachinePrivate *this_00;
  undefined4 uVar3;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_1 == (QAbstractTransition *)0x0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x5a;
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qstate.cpp"
    ;
    local_18 = "void QState::removeTransition(QAbstractTransition*)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QState::removeTransition: cannot remove null transition");
  }
  else {
    uVar3 = *(undefined4 *)(this + 4);
    pQVar1 = (QState *)QAbstractTransition::sourceState();
    if (this == pQVar1) {
      pQVar2 = (QStateMachine *)FUN_415c87cc(uVar3);
      this_00 = (QStateMachinePrivate *)QStateMachinePrivate::get(pQVar2);
      if (this_00 != (QStateMachinePrivate *)0x0) {
        QStateMachinePrivate::unregisterTransition(this_00,param_1);
      }
      QObject::setParent((QObject *)param_1);
    }
    else {
      local_24[0] = '\x01';
      local_24[1] = '\0';
      local_24[2] = '\0';
      local_24[3] = '\0';
      local_24[4] = -0x56;
      local_24[5] = '\x01';
      local_24[6] = '\0';
      local_24[7] = '\0';
      local_1c =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qstate.cpp"
      ;
      local_18 = "void QState::removeTransition(QAbstractTransition*)";
      local_14 = "default";
      uVar3 = QAbstractTransition::sourceState();
      QMessageLogger::warning
                (local_24,
                 "QState::removeTransition: transition %p\'s source state (%p) is different from this state (%p)"
                 ,param_1,uVar3,this);
    }
  }
  return;
}
