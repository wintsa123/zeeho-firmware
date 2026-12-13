// 功能：析构 pair 对象。
// 名称：~pair
// 地址：0x19848
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State> const,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo> >::~pair()
    */

pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
* __thiscall
std::
pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
::~pair(pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>
        *this)

{
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef();
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::putRef();
  return this;
}
