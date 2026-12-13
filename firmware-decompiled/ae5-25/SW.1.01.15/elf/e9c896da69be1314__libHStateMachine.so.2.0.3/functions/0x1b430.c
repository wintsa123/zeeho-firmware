// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const&>
// 地址：0x1b430
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* void
   std::vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,
   std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   >
   >::_M_realloc_insert<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   const&>(__gnu_cxx::__normal_iterator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*,
   std::vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,
   std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   > > >, HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   const&) */

void __thiscall
std::
vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
::
_M_realloc_insert<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const&>
          (vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
           *this,shared_ptr *param_2,shared_ptr *param_3)

{
  uint uVar1;
  shared_ptr *psVar2;
  shared_ptr *psVar3;
  shared_ptr *extraout_r1;
  uint uVar4;
  uint uVar5;
  uint extraout_r3;
  uint uVar6;
  shared_ptr *psVar7;
  shared_ptr *psVar8;

  psVar7 = *(shared_ptr **)this;
  psVar8 = *(shared_ptr **)(this + 4);
  uVar5 = 0xfffffff;
  uVar1 = (int)psVar8 - (int)psVar7 >> 3;
  psVar3 = param_2;
  if (uVar1 == 0xfffffff) {
    std::__throw_length_error("vector::_M_realloc_insert");
    psVar3 = extraout_r1;
    uVar5 = extraout_r3;
  }
  uVar4 = uVar1;
  if (uVar1 == 0) {
    uVar4 = 1;
  }
  uVar6 = uVar1 + uVar4;
  if (CARRY4(uVar1,uVar4)) {
    uVar6 = uVar5;
  }
  else {
    if (uVar6 == 0) {
      psVar2 = (shared_ptr *)0x0;
      goto LAB_0001b47c;
    }
    if (uVar5 <= uVar6) {
      uVar6 = uVar5;
    }
  }
  psVar2 = operator_new(uVar6 << 3);
LAB_0001b47c:
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
            ((shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *)
             (psVar2 + ((int)psVar3 - (int)psVar7)),param_3);
  psVar3 = __uninitialized_copy<false>::
           __uninit_copy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const*,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
                     (psVar7,param_2,psVar2);
  psVar3 = __uninitialized_copy<false>::
           __uninit_copy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const*,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
                     (param_2,psVar8,psVar3 + 8);
  _Destroy_aux<false>::
  __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
            (psVar7,psVar8);
  if (psVar7 != (shared_ptr *)0x0) {
    operator_delete(psVar7);
  }
  *(shared_ptr **)this = psVar2;
  *(shared_ptr **)(this + 4) = psVar3;
  *(shared_ptr **)(this + 8) = psVar2 + uVar6 * 8;
  return;
}
