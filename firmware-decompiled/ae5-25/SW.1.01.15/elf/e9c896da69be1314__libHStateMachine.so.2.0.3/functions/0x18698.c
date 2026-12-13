// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&,true>
// 地址：0x18698
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void __thiscall
std::
pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
::
pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&,true>
          (pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
           *this,shared_ptr *param_1,shared_ptr *param_2)

{
  pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&,true>
            (this,param_1,param_2);
  return;
}
