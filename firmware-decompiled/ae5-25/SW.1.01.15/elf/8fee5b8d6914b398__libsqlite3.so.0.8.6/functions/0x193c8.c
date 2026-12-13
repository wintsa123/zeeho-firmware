// 功能：返回表达式 (&DAT_000843f7)[*(byte *)(param_1 + 0x4a)] 的值。
// 名称：sqlite3_vtab_on_conflict
// 地址：0x193c8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined1 sqlite3_vtab_on_conflict(int param_1)

{
  return (&DAT_000843f7)[*(byte *)(param_1 + 0x4a)];
}
