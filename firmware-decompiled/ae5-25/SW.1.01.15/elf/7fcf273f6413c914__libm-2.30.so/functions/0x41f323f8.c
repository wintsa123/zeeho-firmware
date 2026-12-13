// 功能：功能未能确认；可见对 ilogbf64、VectorSignedToFloat 的调用。
// 名称：significandl
// 地址：0x41f323f8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f3241c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double significandl(double __x)

{
  int iVar1;
  uint in_fpscr;
  undefined8 uVar2;

  iVar1 = ilogbf64(__x);
  uVar2 = VectorSignedToFloat(-iVar1,(byte)(in_fpscr >> 0x16) & 3);
  __scalb_finite(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),(int)uVar2);
  return __x;
}
