// 功能：实现 nl_perror：处理相关业务逻辑；调用 nl_geterror、fprintf，使用字符串 "%s "，根据条件分支处理，读写参数对象字段。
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
