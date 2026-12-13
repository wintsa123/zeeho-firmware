// 功能：读取并返回 param_1 偏移 0x43 处的字段。
// 名称：sqlite3_get_autocommit
// 地址：0x19980
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined1 sqlite3_get_autocommit(int param_1)

{
  return *(undefined1 *)(param_1 + 0x43);
}
