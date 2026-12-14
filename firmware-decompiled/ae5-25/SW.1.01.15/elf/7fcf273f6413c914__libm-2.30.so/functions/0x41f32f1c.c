// 功能：实现 __coshf_finite：处理相关业务逻辑；调用 ABS、expf32、expm1f32，根据条件分支处理，返回处理结果。
// 名称：__coshf_finite
// 地址：0x41f32f1c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float __coshf_finite(float param_1)

{
  float fVar1;

  fVar1 = ABS(param_1);
  if (0x41afffff < (uint)fVar1) {
    if ((uint)fVar1 < 0x42b17180) {
      fVar1 = expf32(ABS(param_1));
      return fVar1 * 0.5;
    }
    if ((uint)fVar1 < 0x42b2d4fd) {
      param_1 = expf32(ABS(param_1) * 0.5);
      param_1 = param_1 * 0.5 * param_1;
    }
    else if ((uint)fVar1 < 0x7f800000) {
      param_1 = INFINITY;
    }
    else {
      param_1 = param_1 * param_1;
    }
    return param_1;
  }
  if (0x3eb17217 < (uint)fVar1) {
    fVar1 = expf32(ABS(param_1));
    return 0.5 / fVar1 + fVar1 * 0.5;
  }
  if ((uint)fVar1 < 0x24000000) {
    return 1.0;
  }
  fVar1 = expm1f32(ABS(param_1));
  return (fVar1 * fVar1) / (fVar1 + 1.0 + fVar1 + 1.0) + 1.0;
}
