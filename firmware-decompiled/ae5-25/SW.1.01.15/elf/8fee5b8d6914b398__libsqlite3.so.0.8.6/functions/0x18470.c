// 功能：实现 sqlite3_stmt_busy：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x2df20da3，返回处理结果。
// 名称：sqlite3_stmt_busy
// 地址：0x18470
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint sqlite3_stmt_busy(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x14) != 0x2df20da3)) {
    return 0;
  }
  return ~*(uint *)(param_1 + 0x24) >> 0x1f;
}
