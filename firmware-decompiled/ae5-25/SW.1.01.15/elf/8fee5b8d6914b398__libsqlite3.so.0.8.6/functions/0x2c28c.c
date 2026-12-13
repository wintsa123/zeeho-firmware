// 功能：功能未能确认；函数体调用了 FUN_0002bce4。
// 名称：sqlite3_result_error_toobig
// 地址：0x2c28c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_result_error_toobig(undefined4 *param_1)

{
  *(undefined1 *)((int)param_1 + 0x19) = 1;
  param_1[5] = 0x12;
  FUN_0002bce4(*param_1,"string or blob too big",0xffffffff,1,0);
  return;
}
