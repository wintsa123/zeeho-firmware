// 功能：功能未能确认；可见对 Message::Message、Message::setTarget 的调用。
// 名称：obtainMessage
// 地址：0x1b958
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Handler::obtainMessage(int) */

int HierarchicalStateMachine::Handler::obtainMessage(int param_1)

{
  int in_r1;
  int in_r2;
  int local_18;
  undefined4 local_14;

  local_18 = param_1;
  Message::Message((Message *)param_1,in_r2);
  local_18 = *(undefined4 *)(in_r1 + 4);
  local_14 = *(undefined4 *)(in_r1 + 8);
  FUN_0001b8fa();
  Message::setTarget((Message *)param_1,(weak_ptr *)&local_18);
  FUN_0001b8c8((weak_ptr *)&local_18);
  return param_1;
}
