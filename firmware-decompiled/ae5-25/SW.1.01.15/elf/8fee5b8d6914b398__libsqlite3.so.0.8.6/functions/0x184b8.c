// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x9c 处的操作。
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
