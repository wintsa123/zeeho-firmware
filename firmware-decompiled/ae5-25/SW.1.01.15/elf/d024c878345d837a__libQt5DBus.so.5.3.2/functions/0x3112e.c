// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022f08、FUN_00030e9e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003112e
// 地址：0x3112e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003112e(int param_1)

{
  do {
    FUN_00022f08(param_1 + 0xc);
    FUN_00030e9e(param_1 + 0x10);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0003112e();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
