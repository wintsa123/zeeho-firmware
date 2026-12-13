// 功能：功能未能确认；可见对 LogRec 的调用。
// 名称：__destroy<HierarchicalStateMachine::LogRec*>
// 地址：0x19f92
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::LogRec*>(HierarchicalStateMachine::LogRec*,
   HierarchicalStateMachine::LogRec*) */

void std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::LogRec*>
               (LogRec *param_1,LogRec *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x3c) {
    HierarchicalStateMachine::LogRec::~LogRec(param_1);
  }
  return;
}
