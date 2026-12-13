// 功能：功能未能确认；可见对 ilogbf32、VectorSignedToFloat 的调用。
// 名称：significandf
// 地址：0x41f3c568
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float significandf(float __x)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  undefined4 uVar3;

  iVar1 = ilogbf32(__x);
  uVar3 = VectorSignedToFloat(-iVar1,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)__scalbf_finite(__x,uVar3);
  return fVar2;
}
