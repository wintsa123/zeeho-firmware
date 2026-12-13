// 功能：QState：添加 Transition。
// 名称：addTransition
// 地址：0x415c8ea0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QState::addTransition(QObject const*, char const*, QAbstractState*) */

QSignalTransition * __thiscall
QState::addTransition(QState *this,QObject *param_1,char *param_2,QAbstractState *param_3)

{
  char cVar1;
  QMetaObject *this_00;
  int iVar2;
  undefined4 uVar3;
  QSignalTransition *this_01;
  char *pcVar4;
  int local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  if (param_1 == (QObject *)0x0) {
    local_3c[1] = 0x163;
    pcVar4 = "QState::addTransition: sender cannot be null";
  }
  else if (param_2 == (char *)0x0) {
    local_3c[1] = 0x167;
    pcVar4 = "QState::addTransition: signal cannot be null";
  }
  else {
    if (param_3 != (QAbstractState *)0x0) {
      cVar1 = *param_2;
      this_00 = (QMetaObject *)(*(code *)**(undefined4 **)param_1)(param_1);
      pcVar4 = param_2 + (cVar1 == '2');
      iVar2 = QMetaObject::indexOfSignal(this_00,pcVar4);
      if (iVar2 == -1) {
        QMetaObject::normalizedSignature((QMetaObject *)local_3c,pcVar4);
        iVar2 = QMetaObject::indexOfSignal
                          (this_00,(char *)(*(int *)(local_3c[0] + 0xc) + local_3c[0]));
        FUN_414d7bbc((QMetaObject *)local_3c);
        if (iVar2 == -1) {
          local_3c[0] = 1;
          local_3c[1] = 0x172;
          local_34 =
          "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qstate.cpp"
          ;
          local_30 =
          "QSignalTransition* QState::addTransition(const QObject*, const char*, QAbstractState*)";
          local_2c = "default";
          uVar3 = QMetaObject::className(this_00);
          QMessageLogger::warning
                    ((char *)local_3c,"QState::addTransition: no such signal %s::%s",uVar3,pcVar4);
          return (QSignalTransition *)0x0;
        }
      }
      this_01 = operator_new(8);
      QSignalTransition::QSignalTransition(this_01,param_1,param_2,(QState *)0x0);
      QAbstractTransition::setTargetState((QAbstractTransition *)this_01,param_3);
      addTransition(this,(QAbstractTransition *)this_01);
      return this_01;
    }
    local_3c[1] = 0x16b;
    pcVar4 = "QState::addTransition: cannot add transition to null state";
  }
  local_2c = "default";
  local_30 =
  "QSignalTransition* QState::addTransition(const QObject*, const char*, QAbstractState*)";
  local_34 =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qstate.cpp"
  ;
  local_3c[0] = 1;
  QMessageLogger::warning((char *)local_3c,pcVar4);
  return (QSignalTransition *)0x0;
}
