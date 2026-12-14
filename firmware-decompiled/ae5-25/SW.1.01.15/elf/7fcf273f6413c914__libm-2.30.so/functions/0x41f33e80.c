// 功能：实现 __j1f_finite：处理相关业务逻辑；调用 ABS、sincosf32、cosf32、FUN_41f33af4、FUN_41f33d10，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__j1f_finite
// 地址：0x41f33e80
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float __j1f_finite(float param_1)

{
  undefined4 *puVar1;
  float fVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar3;
  float fVar4;
  float fVar5;
  float __x;
  float local_28;
  float local_24 [2];

  fVar2 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar2) {
    return 1.0 / param_1;
  }
  if ((int)param_1 << 1 < 0) {
    __x = ABS(param_1);
    sincosf32(__x,&local_28,local_24);
    fVar5 = local_28 - local_24[0];
    fVar4 = -local_28 - local_24[0];
    if ((uint)fVar2 < 0x7f000000) {
      fVar3 = cosf32(__x + __x);
      if (0.0 < local_28 * local_24[0]) {
        fVar5 = fVar3 / fVar4;
      }
      else {
        fVar4 = fVar3 / fVar5;
      }
    }
    if ((uint)fVar2 < 0x48000001) {
      fVar2 = (float)FUN_41f33af4(__x);
      fVar3 = (float)FUN_41f33d10(__x);
      fVar2 = ((fVar5 * fVar2 - fVar4 * fVar3) * 0.5641896) / SQRT(__x);
    }
    else {
      fVar2 = (fVar5 * 0.5641896) / SQRT(__x);
    }
    if ((int)param_1 < 0) {
      return -fVar2;
    }
  }
  else if ((0x31ffffff < (uint)fVar2) || (param_1 + 1e+30 <= 1.0)) {
    fVar2 = param_1 * param_1;
    fVar2 = (param_1 *
            (((fVar2 * 4.96728e-08 - 1.5995563e-05) * fVar2 + 0.0014070567) * fVar2 - 0.0625) *
            fVar2) / (((((fVar2 * 1.2354227e-11 + 5.0463624e-09) * fVar2 + 1.1771847e-06) * fVar2 +
                       0.00018594679) * fVar2 + 0.01915376) * fVar2 + 1.0) + param_1 * 0.5;
  }
  else {
    fVar2 = param_1 * 0.5;
    if (param_1 != 0.0 && fVar2 == 0.0) {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x22;
    }
  }
  return fVar2;
}
