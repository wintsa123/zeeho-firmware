// 功能：功能未能确认；可见对 sqlite3_mutex_leave 的调用。
// 名称：sqlite3_bind_null
// 地址：0x34ccc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int sqlite3_bind_null(int *param_1)

{
  int iVar1;

  iVar1 = FUN_00034994();
  if (iVar1 == 0) {
    sqlite3_mutex_leave(*(undefined4 *)(*param_1 + 0xc));
    return 0;
  }
  return iVar1;
}
