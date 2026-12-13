// 功能：QStateMachine：过滤 Qt 事件。
// 名称：eventFilter
// 地址：0x415c51a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::eventFilter(QObject*, QEvent*) */

undefined4 __thiscall
QStateMachine::eventFilter(QStateMachine *this,QObject *param_1,QEvent *param_2)

{
  QStateMachinePrivate::handleFilteredEvent(*(QStateMachinePrivate **)(this + 4),param_1,param_2);
  return 0;
}
