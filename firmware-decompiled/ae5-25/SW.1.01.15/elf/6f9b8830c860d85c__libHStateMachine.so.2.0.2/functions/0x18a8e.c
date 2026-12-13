// 功能：功能未能确认；可见函数指针操作。
// 名称：processMessage
// 地址：0x18a8e
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::HaltingState::processMessage(HierarchicalStateMachine::Message&)
    */

undefined4 HierarchicalStateMachine::SmHandler::HaltingState::processMessage(Message *param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  return 1;
}
