// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001cd24
// 地址：0x1cd24
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001cd24(int param_1)

{
  if (*(code **)(param_1 + 8) != (code *)0x0) {
    (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0xc));
  }
  sqlite3_free(param_1);
  return;
}
