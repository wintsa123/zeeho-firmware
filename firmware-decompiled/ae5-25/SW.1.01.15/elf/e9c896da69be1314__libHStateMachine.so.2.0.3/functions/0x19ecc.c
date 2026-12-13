// 功能：StateMachine：添加 状态。
// 名称：addState
// 地址：0x19ecc
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::addState(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&)
    */

void __thiscall
HierarchicalStateMachine::StateMachine::addState(StateMachine *this,shared_ptr *param_1)

{
  SmHandler *this_00;
  undefined4 local_54;
  undefined4 uStack_50;
  AutoTrace aAStack_4c [56];

  AutoTrace::AutoTrace(aAStack_4c,"StateMachine","addState",true);
  if (*(int *)(this + 0x10) != 0) {
    this_00 = (SmHandler *)
              __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (this_00 != (SmHandler *)0x0) {
      local_54 = 0;
      uStack_50 = 0;
      SmHandler::addState(this_00,param_1,(shared_ptr *)&local_54);
      shared_ptr<HierarchicalStateMachine::State>::putRef();
    }
  }
  AutoTrace::~AutoTrace(aAStack_4c);
  return;
}
