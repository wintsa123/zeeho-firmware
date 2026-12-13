// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：sqlite3_column_count
// 地址：0x18438
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined2 sqlite3_column_count(int param_1)

{
  undefined2 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined2 *)(param_1 + 0x8c);
  }
  return uVar1;
}
