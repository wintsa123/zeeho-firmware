// 功能：调用 strlen 计算字符串长度。
// 名称：FUN_000228c0
// 地址：0x228c0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

char * FUN_000228c0(char *param_1)

{
  size_t sVar1;

  sVar1 = strlen(param_1);
  return param_1 + sVar1 + 1;
}
