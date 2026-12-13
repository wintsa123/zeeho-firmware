// 功能：功能未能确认；可见对 qecvt_r 的调用。
// 名称：qecvt
// 地址：0x41e068ac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * qecvt(double __value,int __ndigit,int *__decpt,int *__sign)

{
  qecvt_r(__value,__ndigit,__decpt,__sign,&DAT_41e634cc,0x1d);
  return &DAT_41e634cc;
}
