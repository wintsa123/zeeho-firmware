// 功能：vector：清除内容。
// 名称：clear
// 地址：0x1a84e
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* std::vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,
   std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   > >::clear() */

void __thiscall
std::
vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
::clear(vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
        *this)

{
  shared_ptr *psVar1;

  psVar1 = *(shared_ptr **)this;
  if (psVar1 != *(shared_ptr **)(this + 4)) {
    _Destroy_aux<false>::
    __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
              (psVar1,*(shared_ptr **)(this + 4));
    *(shared_ptr **)(this + 4) = psVar1;
  }
  return;
}
