// 功能：功能未能确认；函数体调用了 FUN_0002bce4。
// 名称：sqlite3_result_error
// 地址：0x2bfe8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_result_error(undefined4 *param_1)

{
  param_1[5] = 1;
  *(undefined1 *)((int)param_1 + 0x19) = 1;
  FUN_0002bce4(*param_1);
  return;
}
