// 功能：QStateMachine：添加 状态。
// 名称：addState
// 地址：0x415c1584
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::addState(QAbstractState*) */

void __thiscall QStateMachine::addState(QStateMachine *this,QAbstractState *param_1)

{
  QStateMachine *pQVar1;
  char *pcVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_1 == (QAbstractState *)0x0) {
    local_24[4] = '\x11';
    local_24[5] = '\b';
    local_24[6] = '\0';
    local_24[7] = '\0';
    pcVar2 = "QStateMachine::addState: cannot add null state";
  }
  else {
    FUN_415c87c4(param_1);
    pQVar1 = (QStateMachine *)FUN_415c87cc();
    if (this != pQVar1) {
      QObject::setParent((QObject *)param_1);
      return;
    }
    local_24[4] = '\x15';
    local_24[5] = '\b';
    local_24[6] = '\0';
    local_24[7] = '\0';
    pcVar2 = "QStateMachine::addState: state has already been added to this machine";
  }
  local_14 = "default";
  local_18 = "void QStateMachine::addState(QAbstractState*)";
  local_1c =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qstatemachine.cpp"
  ;
  local_24[0] = '\x01';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  QMessageLogger::warning(local_24,pcVar2);
  return;
}
