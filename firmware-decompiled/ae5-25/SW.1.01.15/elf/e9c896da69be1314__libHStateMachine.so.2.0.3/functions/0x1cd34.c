// 功能：析构 deque 对象。
// 名称：~deque
// 地址：0x1cd34
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* std::deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,
   std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem> >
   >::~deque() */

deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
* __thiscall
std::
deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
::~deque(deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
         *this)

{
  shared_ptr *psVar1;
  shared_ptr *psVar2;
  shared_ptr *psVar3;
  shared_ptr *psVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  psVar1 = *(shared_ptr **)(this + 8);
  psVar4 = *(shared_ptr **)(this + 0x10);
  puVar5 = *(undefined4 **)(this + 0x14);
  psVar2 = *(shared_ptr **)(this + 0x18);
  psVar3 = *(shared_ptr **)(this + 0x1c);
  puVar6 = *(undefined4 **)(this + 0x24);
  puVar7 = puVar5;
  while (puVar7 = puVar7 + 1, puVar7 < puVar6) {
    _Destroy_aux<false>::
    __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*>
              ((shared_ptr *)*puVar7,(shared_ptr *)*puVar7 + 0x200);
  }
  if (puVar5 != puVar6) {
    _Destroy_aux<false>::
    __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*>
              (psVar1,psVar4);
    psVar1 = psVar3;
  }
  _Destroy_aux<false>::
  __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*>
            (psVar1,psVar2);
  _Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
  ::~_Deque_base((_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>
                  *)this);
  return this;
}
