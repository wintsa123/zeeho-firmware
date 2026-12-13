// 功能：StateMachine：发送 MessageAtFrontOfQueue。
// 名称：sendMessageAtFrontOfQueue
// 地址：0x1a394
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::sendMessageAtFrontOfQueue(int,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::base>) */

void __thiscall
HierarchicalStateMachine::StateMachine::sendMessageAtFrontOfQueue
          (StateMachine *this,undefined4 param_2,undefined4 *param_3)

{
  Handler *this_00;
  AutoTrace aAStack_88 [52];
  Message aMStack_54 [52];
  undefined4 local_20;
  undefined4 local_1c;

  AutoTrace::AutoTrace(aAStack_88,"StateMachine","sendMessageAtFrontOfQueue",true);
  if (*(int *)(this + 0x10) != 0) {
    this_00 = (Handler *)
              __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (this_00 != (Handler *)0x0) {
      Handler::obtainMessage((int)aMStack_54);
      shared_ptr<HierarchicalStateMachine::base>::putRef();
      local_1c = param_3[1];
      local_20 = *param_3;
      FUN_00018ada();
      Handler::sendMessageAtFrontOfQueue(this_00,aMStack_54);
      Message::~Message(aMStack_54);
    }
  }
  AutoTrace::~AutoTrace(aAStack_88);
  return;
}
