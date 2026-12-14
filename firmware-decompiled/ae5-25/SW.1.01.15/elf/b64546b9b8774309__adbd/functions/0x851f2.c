// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000405e2、FUN_000405c0、FUN_0004033a，操作全局量 LAB_00084efa_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000851f2
// 地址：0x851f2
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000851f2(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 8) != 0)) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x20) = 0;
    FUN_000405e2(*(undefined4 *)(param_1 + 8),&LAB_00084efa_1,*(undefined4 *)(param_1 + 8));
    FUN_000405c0(*(undefined4 *)(param_1 + 8),0x84f1d);
    FUN_0004033a(*(undefined4 *)(param_1 + 8));
  }
  return;
}
