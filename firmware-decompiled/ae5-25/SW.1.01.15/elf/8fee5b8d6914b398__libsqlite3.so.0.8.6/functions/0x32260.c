// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_sourceid、sqlite3_log，使用字符串 "%s at line %d of [%.10s]"，返回处理结果。
// 名称：FUN_00032260
// 地址：0x32260
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00032260(undefined4 param_1)

{
  int iVar1;

  iVar1 = sqlite3_sourceid();
  sqlite3_log(0xb,"%s at line %d of [%.10s]","database corruption",param_1,iVar1 + 0x14);
  return 0xb;
}
