// 功能：功能未能确认；可见对 sqlite3_sourceid、sqlite3_log 的调用。
// 名称：FUN_00032234
// 地址：0x32234
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00032234(undefined4 param_1)

{
  int iVar1;

  iVar1 = sqlite3_sourceid();
  sqlite3_log(0xe,"%s at line %d of [%.10s]","cannot open file",param_1,iVar1 + 0x14);
  return 0xe;
}
