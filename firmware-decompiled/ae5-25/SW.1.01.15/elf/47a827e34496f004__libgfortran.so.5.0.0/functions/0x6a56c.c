// 功能：实现 _gfortran_pow_r4_i8：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_gfortran_pow_r4_i8
// 地址：0x6a56c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

float _gfortran_pow_r4_i8(float param_1,uint param_2,uint param_3)

{
  uint uVar1;
  bool bVar2;
  float fVar3;

  if (param_2 == 0 && param_3 == 0) {
    return 1.0;
  }
  if ((int)param_3 < 0) {
    bVar2 = param_2 != 0;
    param_2 = -param_2;
    param_3 = -param_3 - (uint)bVar2;
    param_1 = 1.0 / param_1;
  }
  fVar3 = 1.0;
  while( true ) {
    uVar1 = param_2 & 1;
    param_2 = param_2 >> 1 | param_3 << 0x1f;
    param_3 = param_3 >> 1;
    if (uVar1 != 0) {
      fVar3 = fVar3 * param_1;
    }
    if (param_2 == 0 && param_3 == 0) break;
    param_1 = param_1 * param_1;
  }
  return fVar3;
}
