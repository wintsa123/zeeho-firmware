// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x1a8bc
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* std::vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,
   std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>
   > >::~vector() */

vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
* __thiscall
std::
vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
::~vector(vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
          *this)

{
  _Destroy_aux<false>::
  __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>
            (*(shared_ptr **)this,*(shared_ptr **)(this + 4));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return this;
}
