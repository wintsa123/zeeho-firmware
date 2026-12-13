// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// 名称：FUN_0001cd24
// 地址：0x1cd24
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001cd24(int param_1)

{
  if (*(code **)(param_1 + 8) != (code *)0x0) {
    (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0xc));
  }
  sqlite3_free(param_1);
  return;
}
