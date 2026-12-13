// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<HierarchicalStateMachine::Message_const&>
// 地址：0x1b74c
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* void std::vector<HierarchicalStateMachine::Message,
   std::allocator<HierarchicalStateMachine::Message>
   >::_M_realloc_insert<HierarchicalStateMachine::Message
   const&>(__gnu_cxx::__normal_iterator<HierarchicalStateMachine::Message*,
   std::vector<HierarchicalStateMachine::Message, std::allocator<HierarchicalStateMachine::Message>
   > >, HierarchicalStateMachine::Message const&) */

void __thiscall
std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::
_M_realloc_insert<HierarchicalStateMachine::Message_const&>
          (vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>
           *this,Message *param_2,Message *param_3)

{
  Message *pMVar1;
  Message *pMVar2;
  Message *extraout_r1;
  uint uVar3;
  uint uVar4;
  uint extraout_r3;
  uint uVar5;
  uint uVar6;
  Message *pMVar7;
  Message *pMVar8;

  pMVar7 = *(Message **)this;
  pMVar8 = *(Message **)(this + 4);
  uVar5 = ((int)pMVar8 - (int)pMVar7 >> 2) * -0x11111111;
  uVar4 = 0x2222222;
  pMVar2 = param_2;
  if (uVar5 == 0x2222222) {
    std::__throw_length_error("vector::_M_realloc_insert");
    pMVar2 = extraout_r1;
    uVar4 = extraout_r3;
  }
  uVar3 = uVar5;
  if (uVar5 == 0) {
    uVar3 = 1;
  }
  uVar6 = uVar5 + uVar3;
  if (CARRY4(uVar5,uVar3)) {
    uVar6 = uVar4;
  }
  else {
    if (uVar6 == 0) {
      pMVar1 = (Message *)0x0;
      goto LAB_0001b798;
    }
    if (uVar4 <= uVar6) {
      uVar6 = uVar4;
    }
  }
  pMVar1 = operator_new(uVar6 * 0x3c);
LAB_0001b798:
  HierarchicalStateMachine::Message::Message(pMVar1 + ((int)pMVar2 - (int)pMVar7),param_3);
  pMVar2 = __uninitialized_copy<false>::
           __uninit_copy<HierarchicalStateMachine::Message_const*,HierarchicalStateMachine::Message*>
                     (pMVar7,param_2,pMVar1);
  pMVar2 = __uninitialized_copy<false>::
           __uninit_copy<HierarchicalStateMachine::Message_const*,HierarchicalStateMachine::Message*>
                     (param_2,pMVar8,pMVar2 + 0x3c);
  _Destroy_aux<false>::__destroy<HierarchicalStateMachine::Message*>(pMVar7,pMVar8);
  if (pMVar7 != (Message *)0x0) {
    operator_delete(pMVar7);
  }
  *(Message **)this = pMVar1;
  *(Message **)(this + 4) = pMVar2;
  *(Message **)(this + 8) = pMVar1 + uVar6 * 0x3c;
  return;
}
