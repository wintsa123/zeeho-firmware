// 功能：实现 _gfortran_pow_c8_i8：处理相关业务逻辑；调用 ABS，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_gfortran_pow_c8_i8
// 地址：0x6a72c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_pow_c8_i8(uint param_1,uint param_2)

{
  bool bVar1;
  double in_d0;
  double in_d1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;

  if (param_1 == 0 && param_2 == 0) {
    return 0;
  }
  if ((int)param_2 < 0) {
    bVar1 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -param_2 - (uint)bVar1;
    if (ABS(in_d1) <= ABS(in_d0)) {
      dVar3 = in_d1 / in_d0;
      dVar4 = in_d0 + in_d1 * dVar3;
      in_d0 = (dVar3 * 0.0 + 1.0) / dVar4;
      in_d1 = (0.0 - dVar3) / dVar4;
    }
    else {
      dVar3 = in_d0 / in_d1;
      dVar4 = in_d1 + dVar3 * in_d0;
      in_d1 = (dVar3 * 0.0 - 1.0) / dVar4;
      in_d0 = (dVar3 + 0.0) / dVar4;
    }
  }
  dVar4 = 1.0;
  dVar5 = 0.0;
  dVar3 = 0.0;
  while( true ) {
    if ((param_1 & 1) != 0) {
      dVar3 = dVar5 * in_d1;
      dVar5 = dVar4 * in_d1 + dVar5 * in_d0;
      dVar4 = dVar4 * in_d0 - dVar3;
      dVar3 = dVar4;
    }
    param_1 = param_1 >> 1 | param_2 << 0x1f;
    param_2 = param_2 >> 1;
    if (param_1 == 0 && param_2 == 0) break;
    dVar2 = in_d0 * in_d1;
    in_d0 = in_d0 * in_d0 - in_d1 * in_d1;
    in_d1 = dVar2 + dVar2;
  }
  return SUB84(dVar3,0);
}
