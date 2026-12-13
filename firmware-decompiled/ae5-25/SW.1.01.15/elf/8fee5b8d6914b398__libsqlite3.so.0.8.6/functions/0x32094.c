// 功能：功能未能确认；可见对 sqlite3_status64 的调用。
// 名称：sqlite3_memory_highwater
// 地址：0x32094
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined8 sqlite3_memory_highwater(undefined4 param_1)

{
  undefined1 auStack_18 [8];
  undefined8 local_10;

  sqlite3_status64(0,auStack_18,&local_10,param_1);
  return local_10;
}
