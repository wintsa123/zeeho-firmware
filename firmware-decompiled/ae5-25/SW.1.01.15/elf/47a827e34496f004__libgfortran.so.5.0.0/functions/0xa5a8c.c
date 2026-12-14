// 功能：实现 _gfortran_f2c_specific__dim_r4：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：_gfortran_f2c_specific__dim_r4
// 地址：0xa5a8c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_f2c_specific__dim_r4(float *param_1,float *param_2)

{
  if (0.0 < *param_1 - *param_2) {
    return SUB84((double)(*param_1 - *param_2),0);
  }
  return 0;
}
