// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：gcvt
// 地址：0x41e064a4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * gcvt(double __value,int __ndigit,char *__buf)

{
  if (0x10 < __ndigit) {
    __ndigit = 0x11;
  }
  sprintf(__buf,"%.*g",__ndigit,__value);
  return __buf;
}
