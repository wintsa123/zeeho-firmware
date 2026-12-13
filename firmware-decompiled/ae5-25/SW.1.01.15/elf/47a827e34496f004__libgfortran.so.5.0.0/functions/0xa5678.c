// 功能：功能未能确认；可见对 ABS 的调用。
// 名称：_gfortran_specific__sign_r4
// 地址：0xa5678
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

float _gfortran_specific__sign_r4(float *param_1,int *param_2)

{
  float fVar1;

  fVar1 = ABS(*param_1);
  if (*param_2 < 0) {
    fVar1 = -fVar1;
  }
  return fVar1;
}
