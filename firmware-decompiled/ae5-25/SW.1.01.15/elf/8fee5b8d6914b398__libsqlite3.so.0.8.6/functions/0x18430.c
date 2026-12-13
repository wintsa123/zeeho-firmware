// 功能：返回表达式 *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) 的值。
// 名称：sqlite3_aggregate_count
// 地址：0x18430
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_aggregate_count(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
}
