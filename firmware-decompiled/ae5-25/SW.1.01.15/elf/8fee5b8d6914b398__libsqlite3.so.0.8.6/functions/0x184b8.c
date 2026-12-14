// 功能：实现 sqlite3_stmt_status：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sqlite3_stmt_status
// 地址：0x184b8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_stmt_status(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  param_1 = param_1 + param_2 * 4;
  uVar1 = *(undefined4 *)(param_1 + 0x9c);
  if (param_3 != 0) {
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  return uVar1;
}
