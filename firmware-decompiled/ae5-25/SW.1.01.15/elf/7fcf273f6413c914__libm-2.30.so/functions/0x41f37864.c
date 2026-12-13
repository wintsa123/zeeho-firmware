// 功能：功能未能确认；可见对 ABS 的调用。
// 名称：__fpclassifyf
// 地址：0x41f37864
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

int __fpclassifyf(float __value)

{
  int iVar1;
  float fVar2;

  fVar2 = ABS(__value);
  if (fVar2 == 0.0) {
    iVar1 = 2;
  }
  else if (((uint)__value & 0x7f800000) == 0) {
    iVar1 = 3;
  }
  else if ((uint)fVar2 < 0x7f800000) {
    iVar1 = 4;
  }
  else if ((uint)fVar2 < 0x7f800001) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
