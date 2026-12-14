// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete，根据条件分支处理。
// 名称：FUN_00022602
// 地址：0x22602
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00022602(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  operator_delete(param_1);
  return;
}
