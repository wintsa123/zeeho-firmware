// 功能：构造 _Deque_base 对象。
// 名称：_Deque_base
// 地址：0x1c9b8
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* std::_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,
   std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem> >
   >::_Deque_base() */

_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
* __thiscall
std::
_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
::_Deque_base(_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
              *this)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;

  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 4) = 8;
  pvVar1 = operator_new(0x20);
  uVar3 = *(int *)(this + 4) - 1U >> 1;
  pvVar4 = (void *)((int)pvVar1 + uVar3 * 4);
  *(void **)this = pvVar1;
  pvVar2 = operator_new(0x200);
  *(void **)((int)pvVar1 + uVar3 * 4) = pvVar2;
  *(void **)(this + 0xc) = pvVar2;
  *(void **)(this + 0x1c) = pvVar2;
  *(int *)(this + 0x20) = (int)pvVar2 + 0x200;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x18) = pvVar2;
  *(void **)(this + 0x14) = pvVar4;
  *(int *)(this + 0x10) = (int)pvVar2 + 0x200;
  *(void **)(this + 0x24) = pvVar4;
  return this;
}
