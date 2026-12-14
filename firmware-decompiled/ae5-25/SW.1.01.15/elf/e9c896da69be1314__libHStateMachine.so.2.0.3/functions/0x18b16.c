// 功能：内部函数：作为内部辅助例程执行数据处理；调用 HierarchicalStateMachine::atomic::add，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018b16
// 地址：0x18b16
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void FUN_00018b16(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  HierarchicalStateMachine::atomic::add((int *)(param_1 + 4),1);
  return;
}
