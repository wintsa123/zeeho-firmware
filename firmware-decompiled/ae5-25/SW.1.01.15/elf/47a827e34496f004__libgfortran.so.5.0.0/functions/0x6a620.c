// 功能：实现 _gfortran_pow_c4_i8：处理相关业务逻辑；调用 ABS，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_gfortran_pow_c4_i8
// 地址：0x6a620
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8 _gfortran_pow_c4_i8(float param_1,float param_2,uint param_3,uint param_4)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;

  if (param_3 == 0 && param_4 == 0) {
    return 0x3f800000;
  }
  if ((int)param_4 < 0) {
    bVar1 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -param_4 - (uint)bVar1;
    if (ABS(param_2) <= ABS(param_1)) {
      fVar6 = param_2 / param_1;
      param_2 = param_1 + param_2 * fVar6;
      param_1 = (fVar6 * 0.0 + 1.0) / param_2;
      param_2 = (0.0 - fVar6) / param_2;
    }
    else {
      fVar6 = param_1 / param_2;
      param_1 = param_2 + fVar6 * param_1;
      param_2 = (fVar6 * 0.0 - 1.0) / param_1;
      param_1 = (fVar6 + 0.0) / param_1;
    }
  }
  fVar4 = 0.0;
  fVar5 = 1.0;
  fVar2 = 1.0;
  fVar6 = fVar4;
  while( true ) {
    if ((param_3 & 1) != 0) {
      fVar4 = fVar5 * param_2 + fVar6 * param_1;
      fVar2 = fVar5 * param_1 - fVar6 * param_2;
      fVar6 = fVar4;
      fVar5 = fVar2;
    }
    param_3 = param_3 >> 1 | param_4 << 0x1f;
    param_4 = param_4 >> 1;
    if (param_3 == 0 && param_4 == 0) break;
    fVar3 = param_2 * param_2;
    param_2 = param_1 * param_2 + param_1 * param_2;
    param_1 = param_1 * param_1 - fVar3;
  }
  return CONCAT44(fVar4,fVar2);
}
