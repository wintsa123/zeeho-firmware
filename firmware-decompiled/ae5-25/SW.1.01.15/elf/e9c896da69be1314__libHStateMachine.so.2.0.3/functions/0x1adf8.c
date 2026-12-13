// 功能：功能未能确认；可见对 HierarchicalStateMachine::LogRec::LogRec 的调用。
// 名称：__uninit_copy<HierarchicalStateMachine::LogRec_const*,HierarchicalStateMachine::LogRec*>
// 地址：0x1adf8
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::LogRec*
   std::__uninitialized_copy<false>::__uninit_copy<HierarchicalStateMachine::LogRec const*,
   HierarchicalStateMachine::LogRec*>(HierarchicalStateMachine::LogRec const*,
   HierarchicalStateMachine::LogRec const*, HierarchicalStateMachine::LogRec*) */

LogRec * std::__uninitialized_copy<false>::
         __uninit_copy<HierarchicalStateMachine::LogRec_const*,HierarchicalStateMachine::LogRec*>
                   (LogRec *param_1,LogRec *param_2,LogRec *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x3c) {
    HierarchicalStateMachine::LogRec::LogRec(param_3,param_1);
    param_3 = param_3 + 0x3c;
  }
  return param_3;
}
