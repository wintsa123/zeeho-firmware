// 功能：实现 __exp10_finite：处理相关业务逻辑；调用 ABS、expf64，根据条件分支处理，返回处理结果。
// 名称：__exp10_finite
// 地址：0x41f2d5b8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __exp10_finite(void)

{
  double in_d0;
  double dVar1;
  double dVar2;

  if (1.79769313486232e+308 < ABS(in_d0)) {
    dVar1 = expf64(in_d0);
    return SUB84(dVar1,0);
  }
  if (in_d0 < -332.0) {
    return 0;
  }
  if (309.0 < in_d0) {
    return 0;
  }
  if (ABS(in_d0) < 1.3877787807814457e-17) {
    return 0;
  }
  dVar2 = (double)(((ulonglong)in_d0 & 0xffffffff00000000) +
                  (ulonglong)(SUB84(in_d0,0) & 0xf8000000));
  dVar1 = expf64(dVar2 * 2.3025850653648376);
  dVar2 = expf64(dVar2 * 2.7629208037533617e-08 + (in_d0 - dVar2) * 2.302585092994046);
  return SUB84(dVar1 * dVar2,0);
}
