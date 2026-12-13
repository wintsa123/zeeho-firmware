// 功能：QStateMachine：处理 Entry 事件。
// 名称：onEntry
// 地址：0x415c5cca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::onEntry(QEvent*) */

undefined8 __thiscall QStateMachine::onEntry(QStateMachine *this,QEvent *param_1)

{
  start(this);
  return CONCAT44(param_1,this);
}
