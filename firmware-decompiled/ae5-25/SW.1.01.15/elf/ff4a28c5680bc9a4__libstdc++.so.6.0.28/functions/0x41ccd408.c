// 功能：调用 strlen 计算字符串长度。
// 名称：operator+
// 地址：0x41ccd408
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string std::TEMPNAMEPLACEHOLDERVALUE(char const*, std::string const&) */

char * std::operator+(char *param_1,string *param_2)

{
  size_t sVar1;
  string *in_r2;

  sVar1 = strlen((char *)param_2);
  param_1[0] = ' ';
  param_1[1] = -0x51;
  param_1[2] = -0x2a;
  param_1[3] = 'A';
  string::reserve((string *)param_1,*(int *)(*(int *)in_r2 + -0xc) + sVar1);
  string::append((string *)param_1,(char *)param_2,sVar1);
  string::append((string *)param_1,in_r2);
  return param_1;
}
