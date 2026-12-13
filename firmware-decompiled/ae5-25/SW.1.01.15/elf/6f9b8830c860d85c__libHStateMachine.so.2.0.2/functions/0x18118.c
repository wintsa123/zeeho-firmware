// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<HierarchicalStateMachine::LogRec_const*,HierarchicalStateMachine::LogRec*>
// 地址：0x18118
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

LogRec * std::__uninitialized_copy<false>::
         __uninit_copy<HierarchicalStateMachine::LogRec_const*,HierarchicalStateMachine::LogRec*>
                   (LogRec *param_1,LogRec *param_2,LogRec *param_3)

{
  LogRec *pLVar1;

  pLVar1 = __uninit_copy<HierarchicalStateMachine::LogRec_const*,HierarchicalStateMachine::LogRec*>
                     (param_1,param_2,param_3);
  return pLVar1;
}
