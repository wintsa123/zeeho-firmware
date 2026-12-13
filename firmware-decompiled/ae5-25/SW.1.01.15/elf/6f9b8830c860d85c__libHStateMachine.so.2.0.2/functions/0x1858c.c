// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const*,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
// 地址：0x1858c
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

shared_ptr *
std::__uninitialized_copy<false>::
__uninit_copy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const*,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
          (shared_ptr *param_1,shared_ptr *param_2,shared_ptr *param_3)

{
  shared_ptr *psVar1;

  psVar1 = __uninit_copy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const*,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
                     (param_1,param_2,param_3);
  return psVar1;
}
