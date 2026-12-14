// 功能：实现 sqlite3_errstr：处理相关业务逻辑；调用 FUN_00021a14，使用字符串 "abort due to ROLLBACK"，根据条件分支处理，返回处理结果。
// 名称：sqlite3_errstr
// 地址：0x21a44
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

char * sqlite3_errstr(int param_1)

{
  char *pcVar1;

  if (param_1 == 0x204) {
    return "abort due to ROLLBACK";
  }
  pcVar1 = (char *)FUN_00021a14();
  return pcVar1;
}
