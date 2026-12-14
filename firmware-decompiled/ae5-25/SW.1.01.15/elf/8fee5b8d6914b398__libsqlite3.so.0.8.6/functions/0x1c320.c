// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c138、FUN_0001c268，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c320
// 地址：0x1c320
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001c320(int param_1)

{
  if (*(char *)(param_1 + 0x28) == '\0') {
    FUN_0001c138();
  }
  if (*(char *)(param_1 + 0x29) == '\0') {
    FUN_0001c268(param_1);
    return;
  }
  return;
}
