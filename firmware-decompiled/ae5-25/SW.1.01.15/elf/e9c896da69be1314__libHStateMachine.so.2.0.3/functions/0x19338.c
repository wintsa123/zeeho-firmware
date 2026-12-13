// 功能：功能未能确认；可见对 AutoTrace::AutoTrace、__dynamic_cast 的调用。
// 名称：transitionTo
// 地址：0x19338
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::transitionTo(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&)
    */

void __thiscall
HierarchicalStateMachine::StateMachine::transitionTo(StateMachine *this,shared_ptr *param_1)

{
  SmHandler *this_00;
  AutoTrace aAStack_4c [56];

  AutoTrace::AutoTrace(aAStack_4c,"StateMachine","transitionTo",true);
  if (*(int *)(this + 0x10) != 0) {
    this_00 = (SmHandler *)
              __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (this_00 != (SmHandler *)0x0) {
      SmHandler::transitionTo(this_00,param_1);
    }
  }
  AutoTrace::~AutoTrace(aAStack_4c);
  return;
}
