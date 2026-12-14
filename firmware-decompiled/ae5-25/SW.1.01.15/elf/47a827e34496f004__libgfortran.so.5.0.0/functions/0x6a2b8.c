// 功能：实现 _gfortran_pow_c4_i4：处理相关业务逻辑；调用 ABS，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_gfortran_pow_c4_i4
// 地址：0x6a2b8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8 _gfortran_pow_c4_i4(float param_1,float param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;

  if (param_3 == 0) {
    return 0x3f800000;
  }
  if ((int)param_3 < 0) {
    param_3 = -param_3;
    if (ABS(param_2) <= ABS(param_1)) {
      fVar5 = param_2 / param_1;
      param_2 = param_1 + param_2 * fVar5;
      param_1 = (fVar5 * 0.0 + 1.0) / param_2;
      param_2 = (0.0 - fVar5) / param_2;
    }
    else {
      fVar5 = param_1 / param_2;
      param_1 = param_2 + fVar5 * param_1;
      param_2 = (fVar5 * 0.0 - 1.0) / param_1;
      param_1 = (fVar5 + 0.0) / param_1;
    }
  }
  fVar3 = 0.0;
  fVar4 = 1.0;
  fVar1 = 1.0;
  fVar5 = fVar3;
  while( true ) {
    if ((int)(param_3 << 0x1f) < 0) {
      fVar3 = fVar4 * param_2 + fVar5 * param_1;
      fVar1 = fVar4 * param_1 - fVar5 * param_2;
      fVar5 = fVar3;
      fVar4 = fVar1;
    }
    param_3 = param_3 >> 1;
    if (param_3 == 0) break;
    fVar2 = param_2 * param_2;
    param_2 = param_1 * param_2 + param_1 * param_2;
    param_1 = param_1 * param_1 - fVar2;
  }
  return CONCAT44(fVar3,fVar1);
}
