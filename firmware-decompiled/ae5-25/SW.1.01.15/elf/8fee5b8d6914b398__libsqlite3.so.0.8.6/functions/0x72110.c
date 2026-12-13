// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0xe5 处的操作。
// 名称：FUN_00072110
// 地址：0x72110
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00072110(int *param_1,int param_2)

{
  FUN_000720b8(param_1,*(undefined4 *)(param_2 + 0xc),
               "CREATE TABLE IF NOT EXISTS %Q.\'%q_stat\'(id INTEGER PRIMARY KEY, value BLOB);",
               *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
  if (*param_1 == 0) {
    *(undefined1 *)(param_2 + 0xe5) = 1;
  }
  return;
}
