// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// 名称：FUN_0001c7f8
// 地址：0x1c7f8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001c7f8(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*param_1 + 4))();
    *param_1 = 0;
  }
  sqlite3_free(param_1);
  return;
}
