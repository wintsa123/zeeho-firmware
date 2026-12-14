// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000220fc
// 地址：0x220fc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000220fc(int param_1)

{
  if (*(char *)(param_1 + 2) == '\0') {
    sqlite3_free();
    return;
  }
  return;
}
