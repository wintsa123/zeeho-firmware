// 功能：功能未能确认；可见对 HierarchicalStateMachine::Message::Message 的调用。
// 名称：__uninit_copy<HierarchicalStateMachine::Message_const*,HierarchicalStateMachine::Message*>
// 地址：0x1b714
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Message*
   std::__uninitialized_copy<false>::__uninit_copy<HierarchicalStateMachine::Message const*,
   HierarchicalStateMachine::Message*>(HierarchicalStateMachine::Message const*,
   HierarchicalStateMachine::Message const*, HierarchicalStateMachine::Message*) */

Message * std::__uninitialized_copy<false>::
          __uninit_copy<HierarchicalStateMachine::Message_const*,HierarchicalStateMachine::Message*>
                    (Message *param_1,Message *param_2,Message *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x3c) {
    HierarchicalStateMachine::Message::Message(param_3,param_1);
    param_3 = param_3 + 0x3c;
  }
  return param_3;
}
