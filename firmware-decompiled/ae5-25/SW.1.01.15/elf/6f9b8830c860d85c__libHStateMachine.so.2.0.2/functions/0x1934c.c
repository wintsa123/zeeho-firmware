// 功能：StateMachine：设置 InitialState。
// 名称：setInitialState
// 地址：0x1934c
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::setInitialState(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&)
    */

void __thiscall
HierarchicalStateMachine::StateMachine::setInitialState(StateMachine *this,shared_ptr *param_1)

{
  int iVar1;
  AutoTrace aAStack_80 [52];
  AutoTrace aAStack_4c [52];

  AutoTrace::AutoTrace(aAStack_80,"StateMachine","setInitialState",true);
  if (*(int *)(this + 0x10) != 0) {
    iVar1 = __dynamic_cast(*(int *)(this + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (iVar1 != 0) {
      AutoTrace::AutoTrace(aAStack_4c,"SmHandler","setInitialState",true);
      shared_ptr<HierarchicalStateMachine::State>::operator=
                ((shared_ptr<HierarchicalStateMachine::State> *)(iVar1 + 0xdc),param_1);
      AutoTrace::~AutoTrace(aAStack_4c);
    }
  }
  AutoTrace::~AutoTrace(aAStack_80);
  return;
}
