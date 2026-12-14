// 功能：实现 __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*>：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*>、putRef，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：__destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*>
// 地址：0x1ccc6
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*>(HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*) */

void std::_Destroy_aux<false>::
     __destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*>
               (shared_ptr *param_1,shared_ptr *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>::putRef();
  }
  return;
}
