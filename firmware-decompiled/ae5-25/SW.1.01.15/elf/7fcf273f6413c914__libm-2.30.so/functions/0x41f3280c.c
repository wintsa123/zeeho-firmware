// 功能：实现 __acosf_finite：处理相关业务逻辑；调用 ABS、SQRT，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__acosf_finite
// 地址：0x41f3280c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float __acosf_finite(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;

  fVar1 = ABS(param_1);
  if (fVar1 == 1.0) {
    if ((int)param_1 < 1) {
      return 3.1415927;
    }
    return 0.0;
  }
  if (0x3f800000 < (uint)fVar1) {
    return (param_1 - param_1) / (param_1 - param_1);
  }
  if (0x3effffff < (uint)fVar1) {
    if ((int)param_1 < 0) {
      fVar1 = (param_1 + 1.0) * 0.5;
      fVar1 = ((((((((fVar1 * 3.479331e-05 + 0.000791535) * fVar1 - 0.040055536) * fVar1 +
                   0.20121253) * fVar1 - 0.32556581) * fVar1 + 0.16666667) * fVar1) /
               ((((fVar1 * 0.077038154 - 0.688284) * fVar1 + 2.0209458) * fVar1 - 2.403395) * fVar1
               + 1.0)) * SQRT(fVar1) - 7.5497894e-08) + SQRT(fVar1);
      return 3.1415925 - (fVar1 + fVar1);
    }
    fVar2 = (1.0 - param_1) * 0.5;
    fVar3 = SQRT(fVar2);
    fVar1 = (float)((uint)fVar3 & 0xfffff000);
    fVar1 = (fVar2 - fVar1 * fVar1) / (fVar3 + fVar1) +
            (((((((fVar2 * 3.479331e-05 + 0.000791535) * fVar2 - 0.040055536) * fVar2 + 0.20121253)
                * fVar2 - 0.32556581) * fVar2 + 0.16666667) * fVar2) /
            ((((fVar2 * 0.077038154 - 0.688284) * fVar2 + 2.0209458) * fVar2 - 2.403395) * fVar2 +
            1.0)) * fVar3 + fVar1;
    return fVar1 + fVar1;
  }
  if ((uint)fVar1 < 0x32800001) {
    return 1.5707964;
  }
  fVar1 = param_1 * param_1;
  return 1.5707963 -
         (param_1 -
         (7.5497894e-08 -
         (((((((fVar1 * 3.479331e-05 + 0.000791535) * fVar1 - 0.040055536) * fVar1 + 0.20121253) *
             fVar1 - 0.32556581) * fVar1 + 0.16666667) * fVar1) /
         ((((fVar1 * 0.077038154 - 0.688284) * fVar1 + 2.0209458) * fVar1 - 2.403395) * fVar1 + 1.0)
         ) * param_1));
}
