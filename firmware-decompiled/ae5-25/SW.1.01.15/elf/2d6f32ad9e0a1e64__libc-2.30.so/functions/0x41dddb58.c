// 功能：实现 strptime_l：处理相关业务逻辑；调用 FUN_41ddb62c，返回处理结果。
// 名称：strptime_l
// 地址：0x41dddb58
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * strptime_l(char *__s,char *__fmt,tm *__tp,__locale_t __loc)

{
  char *pcVar1;

  pcVar1 = (char *)FUN_41ddb62c(__s,__fmt,__tp,0,__loc);
  return pcVar1;
}
