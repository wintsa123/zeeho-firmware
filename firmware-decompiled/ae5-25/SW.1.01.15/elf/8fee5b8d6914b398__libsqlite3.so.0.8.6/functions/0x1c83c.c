// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001c83c
// 地址：0x1c83c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001c83c(int param_1)

{
  undefined4 *puVar1;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 8) != 0) {
    puVar1 = (undefined4 *)(param_1 + 8);
    do {
      puVar1 = puVar1 + 1;
      FUN_0001c83c(*puVar1);
    } while (puVar1 != (undefined4 *)(param_1 + 0x1fc));
  }
  sqlite3_free(param_1);
  return;
}
