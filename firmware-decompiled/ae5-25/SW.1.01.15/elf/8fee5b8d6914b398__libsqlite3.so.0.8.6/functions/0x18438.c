// 功能：实现 sqlite3_column_count：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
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
