// 功能：功能未能确认；可见对 sqlite3_status64 的调用。
// 名称：sqlite3_memory_used
// 地址：0x32078
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined8 sqlite3_memory_used(void)

{
  undefined8 local_18;
  undefined1 auStack_10 [12];

  sqlite3_status64(0,&local_18,auStack_10);
  return local_18;
}
