// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：sqlite3_stmt_readonly
// 地址：0x18460
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

byte sqlite3_stmt_readonly(int param_1)

{
  if (param_1 == 0) {
    return 1;
  }
  return *(byte *)(param_1 + 0x90) >> 7;
}
