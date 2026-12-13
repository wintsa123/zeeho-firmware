// 功能：功能未能确认；可见对 HierarchicalStateMachine::atomic::add 的调用。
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
