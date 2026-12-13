// 功能：功能未能确认；可见对 _M_erase、pair 的调用。
// 名称：_M_erase
// 地址：0x19fc4
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,
   std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State> const,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> >,
   std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>
   const, HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> > >,
   std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State> >,
   std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>
   const, HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> > >
   >::_M_erase(std::_Rb_tree_node<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>
   const, HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> > >*)
    */

void __thiscall
std::
_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
::_M_erase(_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;

  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
    ::~pair((pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
             *)(param_1 + 0x10));
    operator_delete(param_1);
    param_1 = p_Var1;
  }
  return;
}
