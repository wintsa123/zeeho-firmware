// 功能：返回表达式 (&DAT_000843d0)[*(ushort *)(param_1 + 8) & 0x1f] 的值。
// 名称：sqlite3_value_type
// 地址：0x183d0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined1 sqlite3_value_type(int param_1)

{
  return (&DAT_000843d0)[*(ushort *)(param_1 + 8) & 0x1f];
}
