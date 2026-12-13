// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<HierarchicalStateMachine::LogRec*>
// 地址：0x18770
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::LogRec*>
               (LogRec *param_1,LogRec *param_2)

{
  __destroy<HierarchicalStateMachine::LogRec*>(param_1,param_2);
  return;
}
