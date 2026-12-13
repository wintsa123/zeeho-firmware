// 功能：功能未能确认。
// 名称：sqlite3_data_count
// 地址：0x18440
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined2 sqlite3_data_count(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x68) == 0)) {
    return 0;
  }
  return *(undefined2 *)(param_1 + 0x8c);
}
