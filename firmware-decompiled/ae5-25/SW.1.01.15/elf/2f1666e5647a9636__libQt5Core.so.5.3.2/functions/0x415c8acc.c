// 功能：QState：设置 ErrorState。
// 名称：setErrorState
// 地址：0x415c8acc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QState::setErrorState(QAbstractState*) */

void __thiscall QState::setErrorState(QState *this,QAbstractState *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar4 = *(int *)(this + 4);
  if (param_1 == (QAbstractState *)0x0) {
LAB_415c8b18:
    *(QAbstractState **)(iVar4 + 0x48) = param_1;
  }
  else {
    iVar1 = QMetaObject::cast((QMetaObject *)&QStateMachine::staticMetaObject,(QObject *)param_1);
    if (iVar1 == 0) {
      iVar1 = QAbstractState::machine(param_1);
      if (iVar1 != 0) {
        iVar1 = QAbstractState::machine(param_1);
        iVar2 = QAbstractState::machine((QAbstractState *)this);
        if ((iVar1 == iVar2) ||
           (iVar1 = QMetaObject::cast((QMetaObject *)&QStateMachine::staticMetaObject,
                                      (QObject *)this), iVar1 != 0)) goto LAB_415c8b18;
      }
      local_2c[4] = '3';
      local_2c[5] = '\x01';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      pcVar3 = "QState::setErrorState: error state cannot belong to a different state machine";
    }
    else {
      local_2c[4] = '/';
      local_2c[5] = '\x01';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      pcVar3 = "QStateMachine::setErrorState: root state cannot be error state";
    }
    local_1c = "default";
    local_20 = "void QState::setErrorState(QAbstractState*)";
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qstate.cpp"
    ;
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    QMessageLogger::warning(local_2c,pcVar3);
  }
  return;
}
