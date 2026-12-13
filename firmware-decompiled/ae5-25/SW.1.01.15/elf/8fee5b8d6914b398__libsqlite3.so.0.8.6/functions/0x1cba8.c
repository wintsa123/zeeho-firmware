// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// 名称：FUN_0001cba8
// 地址：0x1cba8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001cba8(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0xc) + 8))(*(undefined4 *)(param_1 + 0x10));
  sqlite3_free(param_1);
  return 0;
}
