// 功能：通过过程链接表转发对 std::_Deque_base::~_Deque_base 的调用。
// 名称：~_Deque_base
// 地址：0x187b8
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
::~_Deque_base(_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
               *this)

{
  ~_Deque_base(this);
  return;
}
