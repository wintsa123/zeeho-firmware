// 功能：功能未能确认；可见对 AutoTrace::AutoTrace、AutoTrace 的调用。
// 名称：transitionTo
// 地址：0x192a0
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::transitionTo(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&)
    */

void __thiscall
HierarchicalStateMachine::SmHandler::transitionTo(SmHandler *this,shared_ptr *param_1)

{
  AutoTrace aAStack_44 [52];

  AutoTrace::AutoTrace(aAStack_44,"SmHandler","transitionTo",true);
  shared_ptr<HierarchicalStateMachine::State>::operator=
            ((shared_ptr<HierarchicalStateMachine::State> *)(this + 0xe4),param_1);
  AutoTrace::~AutoTrace(aAStack_44);
  return;
}
