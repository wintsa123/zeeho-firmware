// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __lgammaf_r_finite、expf32、ceilf32、FUN_41f38500、roundf，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41f355f4
// 地址：0x41f355f4
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float FUN_41f355f4(float param_1,int *param_2)

{
  float fVar1;
  uint in_fpscr;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_28;
  int local_24;

  uVar2 = in_fpscr & 0xfffffff;
  if (param_1 < 0.5) {
    *param_2 = 0;
    fVar6 = (float)__lgammaf_r_finite(param_1 + 1.0,&local_24);
    fVar6 = expf32(fVar6);
    return fVar6 / param_1;
  }
  if (1.5 <= param_1) {
    if (2.5 <= param_1) {
      local_28 = 0.0;
      if (param_1 < 4.0) {
        fVar7 = ceilf32(4.0 - param_1);
        fVar6 = param_1 + fVar7;
        fVar8 = param_1 - (fVar6 - fVar7);
        fVar7 = (float)FUN_41f38500((int)fVar7,&local_28);
      }
      else {
        fVar7 = 1.0;
        fVar8 = 0.0;
        fVar6 = param_1;
      }
      fVar1 = local_28;
      fVar3 = roundf(fVar6);
      fVar4 = frexpf(fVar6,&local_24);
      uVar2 = uVar2 & 0xfffffff;
      if (fVar4 < 0.70710677) {
        fVar4 = fVar4 + fVar4;
        local_24 = local_24 + -1;
      }
      *param_2 = local_24 * (int)fVar3;
      fVar4 = powf32(fVar4,fVar6);
      fVar5 = (float)VectorSignedToFloat(local_24,(byte)(uVar2 >> 0x16) & 3);
      fVar3 = exp2f(fVar5 * (fVar6 - fVar3));
      fVar5 = expf32(-fVar6);
      fVar7 = (fVar4 * fVar3 * fVar5 * SQRT(6.2831855 / fVar6)) / fVar7;
      fVar4 = logf32(fVar6);
      fVar6 = expm1f32((fVar4 * fVar8 - fVar1) +
                       ((0.0007936508 / (fVar6 * fVar6) - 0.0027777778) / (fVar6 * fVar6) +
                       0.083333336) / fVar6);
      return fVar7 + fVar7 * fVar6;
    }
    *param_2 = 0;
    fVar6 = (float)__lgammaf_r_finite(param_1 - 1.0,&local_24);
    fVar6 = expf32(fVar6);
    return fVar6 * (param_1 - 1.0);
  }
  *param_2 = 0;
  fVar6 = (float)__lgammaf_r_finite(&local_24);
  fVar6 = expf32(fVar6);
  return fVar6;
}
