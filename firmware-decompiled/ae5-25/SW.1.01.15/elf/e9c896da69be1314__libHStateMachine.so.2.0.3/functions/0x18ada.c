// 功能：内部函数：作为内部辅助例程执行数据处理；调用 HierarchicalStateMachine::atomic::add，根据条件分支处理。
// 名称：FUN_00018ada
// 地址：0x18ada
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void FUN_00018ada(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  HierarchicalStateMachine::atomic::add(param_1,1);
  return;
}
