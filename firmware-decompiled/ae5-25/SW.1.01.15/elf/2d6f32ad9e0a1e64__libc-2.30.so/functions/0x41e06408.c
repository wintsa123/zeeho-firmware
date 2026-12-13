// 功能：功能未能确认；可见对 fcvt_r 的调用。
// 名称：fcvt
// 地址：0x41e06408
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * fcvt(double __value,int __ndigit,int *__decpt,int *__sign)

{
  int iVar1;

  if (DAT_41e622e4 != (char *)0x0) {
LAB_41e06422:
    fcvt_r(__value,__ndigit,__decpt,__sign,DAT_41e622e4,0x148);
    return DAT_41e622e4;
  }
  iVar1 = fcvt_r(__value,__ndigit,__decpt,__sign,&DAT_41e63484,0x14);
  if (iVar1 == -1) {
    DAT_41e622e4 = malloc(0x148);
    if (DAT_41e622e4 != (char *)0x0) goto LAB_41e06422;
    DAT_41e622e4 = (char *)0x0;
  }
  return &DAT_41e63484;
}
