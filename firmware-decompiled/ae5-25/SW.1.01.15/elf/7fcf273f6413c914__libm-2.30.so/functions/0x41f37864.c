// 功能：实现 __fpclassifyf：处理相关业务逻辑；调用 ABS，根据条件分支处理，返回处理结果。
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
