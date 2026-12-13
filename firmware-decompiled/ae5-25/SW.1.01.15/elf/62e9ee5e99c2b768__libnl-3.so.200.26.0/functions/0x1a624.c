// 功能：功能未能确认；可见对 nl_geterror 的调用。
// 名称：nl_perror
// 地址：0x1a624
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_perror(undefined4 param_1,char *param_2)

{
  FILE *__stream;
  char *__format;

  __stream = stderr;
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    param_2 = (char *)nl_geterror(param_1);
    __format = "%s\n";
  }
  else {
    nl_geterror();
    __format = "%s: %s\n";
  }
  fprintf(__stream,__format,param_2);
  return;
}
