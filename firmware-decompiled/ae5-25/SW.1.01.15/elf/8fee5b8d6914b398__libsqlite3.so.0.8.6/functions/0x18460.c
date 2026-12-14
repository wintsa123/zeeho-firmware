// 功能：实现 sqlite3_stmt_readonly：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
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
