// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 QStateMachine::start、QState::childMode、QState::initialState、QMetaObject::invokeMethod、QMessageLogger::warning，使用字符串 "QStateMachine::start: No initial state set fo…"，根据条件分支处理，读写参数对象字段。
// 名称：start
// 地址：0x415c16c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::start() */

void __thiscall QStateMachine::start(QStateMachine *this)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int local_24;
  int iStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar3 = *(int *)(this + 4);
  iVar1 = QState::childMode((QState *)this);
  if ((iVar1 == 0) && (iVar1 = QState::initialState((QState *)this), iVar1 == 0)) {
    iStack_20 = 0x84b;
    pcVar2 = "QStateMachine::start: No initial state set for machine. Refusing to start.";
  }
  else {
    local_24 = *(int *)(iVar3 + 0x6c);
    if (local_24 == 0) {
      *(undefined4 *)(iVar3 + 0x6c) = 1;
      iStack_20 = local_24;
      QMetaObject::invokeMethod(this,"_q_start",2,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0);
      return;
    }
    if (local_24 != 2) {
      return;
    }
    iStack_20 = 0x857;
    pcVar2 = "QStateMachine::start(): already running";
  }
  local_14 = "default";
  local_18 = "void QStateMachine::start()";
  local_1c =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qstatemachine.cpp"
  ;
  local_24 = 1;
  QMessageLogger::warning((char *)&local_24,pcVar2);
  return;
}
