// 功能：读取并返回 param_1 偏移 0x20 处的字段。
// 名称：sqlite3_last_insert_rowid
// 地址：0x196ec
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined8 sqlite3_last_insert_rowid(int param_1)

{
  return *(undefined8 *)(param_1 + 0x20);
}
