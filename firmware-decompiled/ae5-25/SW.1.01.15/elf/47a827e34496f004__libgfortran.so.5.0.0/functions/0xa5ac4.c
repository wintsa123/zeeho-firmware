// 功能：功能未能确认；可见对 fmodf、SUB84 的调用。
// 名称：_gfortran_f2c_specific__mod_r4
// 地址：0xa5ac4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_f2c_specific__mod_r4(float *param_1,float *param_2)

{
  float fVar1;

  fVar1 = fmodf(*param_1,*param_2);
  return SUB84((double)fVar1,0);
}
