// 功能：StateMachine：发送 Message。
// 名称：sendMessage
// 地址：0x18ddc
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::sendMessage(HierarchicalStateMachine::Message&) */

void __thiscall
HierarchicalStateMachine::StateMachine::sendMessage(StateMachine *this,Message *param_1)

{
  Handler *this_00;
  AutoTrace aAStack_4c [56];

  AutoTrace::AutoTrace(aAStack_4c,"StateMachine","sendMessage",true);
  if (*(int *)(this + 0x10) != 0) {
    this_00 = (Handler *)
              __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (this_00 != (Handler *)0x0) {
      Handler::sendMessage(this_00,param_1);
    }
  }
  AutoTrace::~AutoTrace(aAStack_4c);
  return;
}
