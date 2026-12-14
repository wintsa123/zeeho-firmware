// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012fc4、FUN_000130e2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001664a
// 地址：0x1664a
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_0001664a(int param_1)

{
  do {
    FUN_00012fc4(param_1 + 0xc);
    FUN_000130e2(param_1 + 0x10);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0001664a();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
