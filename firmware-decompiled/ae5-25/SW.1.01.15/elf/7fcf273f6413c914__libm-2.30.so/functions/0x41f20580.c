// 功能：实现 __cosh_finite：处理相关业务逻辑；调用 expf64、ABS、expm1f64，根据条件分支处理，返回处理结果。
// 名称：__cosh_finite
// 地址：0x41f20580
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __cosh_finite(void)

{
  bool bVar1;
  double in_d0;
  double dVar2;
  uint local_18;
  uint uStack_14;

  uStack_14 = (uint)((ulonglong)in_d0 >> 0x20);
  uStack_14 = uStack_14 & 0x7fffffff;
  if (0x4035ffff < uStack_14) {
    if (uStack_14 < 0x40862e42) {
      dVar2 = expf64(ABS(in_d0));
      return SUB84(dVar2 * 0.5,0);
    }
    local_18 = SUB84(in_d0,0);
    if (0x408633cd < uStack_14) {
      bVar1 = local_18 == 0x8fb9f87d;
      if (local_18 < 0x8fb9f87e) {
        bVar1 = uStack_14 == 0x408633ce;
      }
      if (!bVar1) {
        if (uStack_14 < 0x7ff00000) {
          return 0;
        }
        return SUB84(in_d0 * in_d0,0);
      }
    }
    dVar2 = expf64(ABS(in_d0) * 0.5);
    return SUB84(dVar2 * 0.5 * dVar2,0);
  }
  if (0x3fd62e42 < uStack_14) {
    dVar2 = expf64(ABS(in_d0));
    return SUB84(0.5 / dVar2 + dVar2 * 0.5,0);
  }
  if (uStack_14 < 0x3c800000) {
    return 0;
  }
  dVar2 = expm1f64(ABS(in_d0));
  return SUB84((dVar2 * dVar2) / (dVar2 + 1.0 + dVar2 + 1.0) + 1.0,0);
}
