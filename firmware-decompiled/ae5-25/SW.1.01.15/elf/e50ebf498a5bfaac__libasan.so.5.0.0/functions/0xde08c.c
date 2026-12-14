// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e6ef0、FUN_000e8534、FUN_000dc3f4、FUN_000e8fc0、FUN_000e9954，操作全局量 DAT_00115a58、DAT_00100060，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000de08c
// 地址：0xde08c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000de08c(int param_1)

{
  undefined *puVar1;

  if (*(char *)(param_1 + 0xc) == '\0') {
    puVar1 = &DAT_00115a58;
  }
  else {
    puVar1 = &DAT_00100060;
  }
  FUN_000e6ef0(&DAT_000fff88,puVar1);
  FUN_000e8534(*(undefined4 *)(param_1 + 8));
  FUN_000dc3f4();
  FUN_000e8fc0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),0);
  FUN_000e9954(param_1);
  return param_1;
}
