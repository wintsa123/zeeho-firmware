// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// 名称：FUN_0001cbc0
// 地址：0x1cbc0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001cbc0(int *param_1)

{
  if (param_1[2] != 0) {
    (**(code **)(*(int *)(*param_1 + 0xc) + 0x10))();
    param_1[2] = 0;
  }
  sqlite3_free(param_1[1]);
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  return;
}
