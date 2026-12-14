// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a054，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ab1fc
// 地址：0xab1fc
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000ab1fc(int *param_1)

{
  if (((param_1[7] & 1U) != 0) && (FUN_0002a054(param_1[1]), *param_1 == 3)) {
    FUN_0002a054(param_1[4]);
    FUN_0002a054(param_1[5]);
    FUN_0002a054(param_1[6]);
  }
  FUN_0002a054(param_1);
  return;
}
