// 功能：功能未能确认；可见将 param_1 写入 DAT_000993d4 的操作。
// 名称：sqlite3_enable_shared_cache
// 地址：0x18004
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_enable_shared_cache(undefined4 param_1)

{
  DAT_000993d4 = param_1;
  return 0;
}
