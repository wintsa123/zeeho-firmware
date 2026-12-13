// 功能：功能未能确认；可见对 qfcvt_r 的调用。
// 名称：qfcvt
// 地址：0x41e06830
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * qfcvt(double __value,int __ndigit,int *__decpt,int *__sign)

{
  int iVar1;

  if (DAT_41e622e8 != (char *)0x0) {
LAB_41e0684a:
    qfcvt_r(__value,__ndigit,__decpt,__sign,DAT_41e622e8,0x151);
    return DAT_41e622e8;
  }
  iVar1 = qfcvt_r(__value,__ndigit,__decpt,__sign,&DAT_41e634ac,0x1d);
  if (iVar1 == -1) {
    DAT_41e622e8 = malloc(0x151);
    if (DAT_41e622e8 != (char *)0x0) goto LAB_41e0684a;
    DAT_41e622e8 = (char *)0x0;
  }
  return &DAT_41e634ac;
}
