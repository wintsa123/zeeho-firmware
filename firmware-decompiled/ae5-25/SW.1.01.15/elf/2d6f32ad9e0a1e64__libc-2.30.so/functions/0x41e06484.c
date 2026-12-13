// 功能：功能未能确认；可见对 ecvt_r 的调用。
// 名称：ecvt
// 地址：0x41e06484
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * ecvt(double __value,int __ndigit,int *__decpt,int *__sign)

{
  ecvt_r(__value,__ndigit,__decpt,__sign,&DAT_41e63498,0x14);
  return &DAT_41e63498;
}
