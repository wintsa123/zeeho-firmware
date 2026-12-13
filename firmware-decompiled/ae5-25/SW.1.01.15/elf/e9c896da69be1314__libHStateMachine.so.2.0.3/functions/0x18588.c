// 功能：通过过程链接表转发对 std::deque::_M_push_back_aux 的调用。
// 名称：_M_push_back_aux<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>const&>
// 地址：0x18588
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void __thiscall
std::
deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
::_M_push_back_aux<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>const&>
          (deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
           *this,shared_ptr *param_1)

{
  _M_push_back_aux<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>const&>
            (this,param_1);
  return;
}
