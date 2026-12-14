// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_free、sqlite3_blob_close，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005696c
// 地址：0x5696c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0005696c(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x38) == 0) {
      sqlite3_free(*(undefined4 *)(param_1 + 0x40));
    }
    if (*(char *)(param_1 + 5) == '\0') {
      sqlite3_free(*(undefined4 *)(param_1 + 0x28));
    }
    sqlite3_blob_close(*(undefined4 *)(param_1 + 0x34));
  }
  sqlite3_free(param_1);
  return;
}
