// 功能：实现 postEvent：设置、写入或发送数据；调用 QStateMachine::postEvent、QStateMachinePrivate::postExternalEvent、QStateMachinePrivate::postInternalEvent、QStateMachinePrivate::processEvents、QMessageLogger::warning，使用字符串 "QStateMachine::postEvent: cannot post null ev…"，根据条件分支处理，读…
// 名称：postEvent
// 地址：0x415c5902
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::postEvent(QEvent*, QStateMachine::EventPriority) */

void __thiscall QStateMachine::postEvent(QStateMachine *this,QEvent *param_1,int param_3)

{
  char *pcVar1;
  QStateMachinePrivate *this_00;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  this_00 = *(QStateMachinePrivate **)(this + 4);
  if (*(int *)(this_00 + 0x6c) == 2) {
    if (param_1 != (QEvent *)0x0) {
      if (param_3 == 0) {
        QStateMachinePrivate::postExternalEvent(this_00,param_1);
      }
      else if (param_3 == 1) {
        QStateMachinePrivate::postInternalEvent(this_00,param_1);
      }
      QStateMachinePrivate::processEvents(this_00,1);
      return;
    }
    local_1c[4] = -0x77;
    local_1c[5] = '\b';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    pcVar1 = "QStateMachine::postEvent: cannot post null event";
  }
  else {
    local_1c[4] = -0x7b;
    local_1c[5] = '\b';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    pcVar1 = "QStateMachine::postEvent: cannot post event when the state machine is not running";
  }
  local_c = "default";
  local_10 = "void QStateMachine::postEvent(QEvent*, QStateMachine::EventPriority)";
  local_14 =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qstatemachine.cpp"
  ;
  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  QMessageLogger::warning(local_1c,pcVar1);
  return;
}
