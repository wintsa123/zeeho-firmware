// 功能：功能未能确认；可见对 Message::Message、Message::setTarget 的调用。
// 名称：obtainMessage
// 地址：0x1b9f2
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Handler::obtainMessage(int,
   HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>&) */

int HierarchicalStateMachine::Handler::obtainMessage(int param_1,weak_ptr *param_2)

{
  int in_r2;
  weak_ptr *in_r3;
  int local_18;
  weak_ptr *local_14;

  local_18 = param_1;
  local_14 = param_2;
  Message::Message((Message *)param_1,in_r3,in_r2);
  local_18 = *(int *)(param_2 + 4);
  local_14 = *(weak_ptr **)(param_2 + 8);
  FUN_0001b952();
  Message::setTarget((Message *)param_1,(weak_ptr *)&local_18);
  FUN_0001b920((weak_ptr *)&local_18);
  return param_1;
}
