// 功能：功能未能确认；可见对 logf32、SQRT 的调用。
// 名称：__acoshf_finite
// 地址：0x41f32a30
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float __acoshf_finite(float param_1)

{
  float fVar1;

  if ((int)param_1 < 0x3f800000) {
    return (param_1 - param_1) / (param_1 - param_1);
  }
  if (0x4d7fffff < (int)param_1) {
    if ((int)param_1 < 0x7f800000) {
      fVar1 = logf32(param_1);
      return fVar1 + 0.6931472;
    }
    return param_1 + param_1;
  }
  if (param_1 == 1.0) {
    return 0.0;
  }
  if ((int)param_1 < 0x40000001) {
    param_1 = param_1 - 1.0;
    fVar1 = (float)FUN_41f36ea8(SQRT(param_1 + param_1 + param_1 * param_1) + param_1);
    return fVar1;
  }
  fVar1 = logf32((param_1 + param_1) - 1.0 / (param_1 + SQRT(param_1 * param_1 - 1.0)));
  return fVar1;
}
