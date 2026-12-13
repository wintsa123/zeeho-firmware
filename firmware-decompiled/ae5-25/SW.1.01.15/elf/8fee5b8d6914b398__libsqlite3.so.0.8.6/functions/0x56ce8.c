// 功能：功能未能确认；可见对 sqlite3_free、sqlite3_blob_close 的调用。
// 名称：FUN_00056ce8
// 地址：0x56ce8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00056ce8(int param_1)

{
  if (*(char *)(param_1 + 5) == '\0') {
    sqlite3_free(*(undefined4 *)(param_1 + 0x28));
    sqlite3_blob_close(*(undefined4 *)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}
