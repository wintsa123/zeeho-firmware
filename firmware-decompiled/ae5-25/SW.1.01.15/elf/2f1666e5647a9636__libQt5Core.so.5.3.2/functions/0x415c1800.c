// 功能：QStateMachine：设置 Animated。
// 名称：setAnimated
// 地址：0x415c1800
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::setAnimated(bool) */

void __thiscall QStateMachine::setAnimated(QStateMachine *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0xa0) = param_1;
  return;
}
