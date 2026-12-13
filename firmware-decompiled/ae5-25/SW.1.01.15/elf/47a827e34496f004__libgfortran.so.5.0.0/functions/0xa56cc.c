// 功能：功能未能确认。
// 名称：_gfortran_specific__dim_r4
// 地址：0xa56cc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

float _gfortran_specific__dim_r4(float *param_1,float *param_2)

{
  float fVar1;

  fVar1 = 0.0;
  if (0.0 < *param_1 - *param_2) {
    fVar1 = *param_1 - *param_2;
  }
  return fVar1;
}
