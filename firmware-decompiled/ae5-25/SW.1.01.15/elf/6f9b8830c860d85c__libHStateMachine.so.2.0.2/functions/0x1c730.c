// 功能：实现 callback：处理相关业务逻辑；调用 HierarchicalStateMachine::Thread::callback，读写参数对象字段，返回处理结果。
// 名称：callback
// 地址：0x1c730
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Thread::callback(void*) */

undefined4 HierarchicalStateMachine::Thread::callback(void *param_1)

{
  (**(code **)(*(int *)param_1 + 8))();
  return 0;
}
