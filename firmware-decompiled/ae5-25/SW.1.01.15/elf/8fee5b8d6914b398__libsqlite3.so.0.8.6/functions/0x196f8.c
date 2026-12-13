// 功能：读取并返回 param_1 偏移 0x5c 处的字段。
// 名称：sqlite3_total_changes
// 地址：0x196f8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_total_changes(int param_1)

{
  return *(undefined4 *)(param_1 + 0x5c);
}
