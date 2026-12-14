// 功能：实现 _gfortran_f2c_specific__atan2_r4：处理相关业务逻辑；调用 atan2f，返回处理结果。
// 名称：_gfortran_f2c_specific__atan2_r4
// 地址：0xa5ab0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_f2c_specific__atan2_r4(float *param_1,float *param_2)

{
  float fVar1;

  fVar1 = atan2f(*param_1,*param_2);
  return SUB84((double)fVar1,0);
}
