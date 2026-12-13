// 功能：QStateMachine：处理 Exit 事件。
// 名称：onExit
// 地址：0x415c5ce0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::onExit(QEvent*) */

undefined8 __thiscall QStateMachine::onExit(QStateMachine *this,QEvent *param_1)

{
  stop(this);
  return CONCAT44(param_1,this);
}
