// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete，根据条件分支处理。
// 名称：FUN_00018b2a
// 地址：0x18b2a
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void FUN_00018b2a(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  operator_delete(param_1);
  return;
}
