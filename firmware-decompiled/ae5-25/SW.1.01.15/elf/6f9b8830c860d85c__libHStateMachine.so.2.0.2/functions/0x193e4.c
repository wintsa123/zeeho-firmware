// 功能：功能未能确认；可见对 AutoTrace::AutoTrace、__dynamic_cast 的调用。
// 名称：transitionToHaltingState
// 地址：0x193e4
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::transitionToHaltingState() */

void __thiscall HierarchicalStateMachine::StateMachine::transitionToHaltingState(StateMachine *this)

{
  int iVar1;
  AutoTrace aAStack_80 [52];
  AutoTrace aAStack_4c [56];

  AutoTrace::AutoTrace(aAStack_80,"StateMachine","transitionToHaltingState",true);
  if (*(int *)(this + 0x10) != 0) {
    iVar1 = __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (iVar1 != 0) {
      AutoTrace::AutoTrace(aAStack_4c,"SmHandler","transitionToHaltingState",true);
      shared_ptr<HierarchicalStateMachine::State>::operator=
                ((shared_ptr<HierarchicalStateMachine::State> *)(iVar1 + 0xe4),
                 (shared_ptr *)(iVar1 + 0xb4));
      AutoTrace::~AutoTrace(aAStack_4c);
    }
  }
  AutoTrace::~AutoTrace(aAStack_80);
  return;
}
