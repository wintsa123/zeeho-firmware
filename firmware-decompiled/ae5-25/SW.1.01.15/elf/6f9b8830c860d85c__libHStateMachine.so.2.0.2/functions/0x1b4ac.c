// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x1b4ac
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* std::vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,
   std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   >
   >::push_back(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   const&) */

void __thiscall
std::
vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
::push_back(vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
            *this,shared_ptr *param_1)

{
  uint uVar1;
  shared_ptr *psVar2;
  shared_ptr *psVar3;
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *extraout_r1;
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *psVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r3;
  shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *this_00;
  uint uVar7;
  shared_ptr *psVar8;
  shared_ptr *psVar9;

  this_00 = *(shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> **)(this + 4);
  if (this_00 != *(shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> **)(this + 8)) {
    HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
              (this_00,param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 8;
    return;
  }
  psVar8 = *(shared_ptr **)this;
  psVar9 = *(shared_ptr **)(this + 4);
  uVar6 = 0xfffffff;
  uVar1 = (int)psVar9 - (int)psVar8 >> 3;
  psVar4 = this_00;
  if (uVar1 == 0xfffffff) {
    std::__throw_length_error("vector::_M_realloc_insert");
    psVar4 = extraout_r1;
    uVar6 = extraout_r3;
  }
  uVar5 = uVar1;
  if (uVar1 == 0) {
    uVar5 = 1;
  }
  uVar7 = uVar1 + uVar5;
  if (CARRY4(uVar1,uVar5)) {
    uVar7 = uVar6;
  }
  else {
    if (uVar7 == 0) {
      psVar2 = (shared_ptr *)0x0;
      goto LAB_0001b424;
    }
    if (uVar6 <= uVar7) {
      uVar7 = uVar6;
    }
  }
  psVar2 = operator_new(uVar7 << 3);
LAB_0001b424:
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr
            ((shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> *)
             (psVar2 + ((int)psVar4 - (int)psVar8)),param_1);
  psVar3 = __uninitialized_copy<false>::
           __uninit_copy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const*,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
                     (psVar8,(shared_ptr *)this_00,psVar2);
  psVar3 = __uninitialized_copy<false>::
           __uninit_copy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const*,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
                     ((shared_ptr *)this_00,psVar9,psVar3 + 8);
  _Destroy_aux<false>::
  __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
            (psVar8,psVar9);
  if (psVar8 != (shared_ptr *)0x0) {
    operator_delete(psVar8);
  }
  *(shared_ptr **)this = psVar2;
  *(shared_ptr **)(this + 4) = psVar3;
  *(shared_ptr **)(this + 8) = psVar2 + uVar7 * 8;
  return;
}
