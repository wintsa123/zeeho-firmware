// 功能：实现 _gfortran_f2c_specific__log10_r4：输出日志或调试信息；调用 log10f，返回处理结果。
// 名称：_gfortran_f2c_specific__log10_r4
// 地址：0xa58cc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_f2c_specific__log10_r4(float *param_1)

{
  float fVar1;

  fVar1 = log10f(*param_1);
  return SUB84((double)fVar1,0);
}
