// 功能：通过过程链接表转发对 std::vector::clear 的调用。
// 名称：clear
// 地址：0x18670
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
::clear(vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
        *this)

{
  clear(this);
  return;
}
