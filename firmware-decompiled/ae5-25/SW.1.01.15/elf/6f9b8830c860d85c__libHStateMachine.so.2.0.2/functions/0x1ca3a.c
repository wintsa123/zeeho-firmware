// 功能：析构 _Deque_base 对象。
// 名称：~_Deque_base
// 地址：0x1ca3a
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* std::_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,
   std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem> >
   >::~_Deque_base() */

_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
* __thiscall
std::
_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
::~_Deque_base(_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
               *this)

{
  int iVar1;
  undefined4 *puVar2;

  if (*(int *)this != 0) {
    iVar1 = *(int *)(this + 0x24);
    for (puVar2 = *(undefined4 **)(this + 0x14); puVar2 < (undefined4 *)(iVar1 + 4);
        puVar2 = puVar2 + 1) {
      operator_delete((void *)*puVar2);
    }
    operator_delete(*(void **)this);
  }
  return this;
}
