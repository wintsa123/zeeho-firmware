// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41501ec8、operator_delete，根据条件分支处理。
// 名称：FUN_41501ee0
// 地址：0x41501ee0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41501ee0(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_41501ec8();
  operator_delete(param_1);
  return;
}
