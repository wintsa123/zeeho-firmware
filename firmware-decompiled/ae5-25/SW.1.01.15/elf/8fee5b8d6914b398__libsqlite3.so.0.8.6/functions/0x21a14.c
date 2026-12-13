// 功能：功能未能确认；可见调用方 sqlite3_errstr。
// 名称：FUN_00021a14
// 地址：0x21a14
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

char * FUN_00021a14(byte param_1)

{
  if (0x1a < param_1) {
    return "unknown error";
  }
  if (*(char **)(&DAT_00098244 + (uint)param_1 * 4) == (char *)0x0) {
    return "unknown error";
  }
  return *(char **)(&DAT_00098244 + (uint)param_1 * 4);
}
