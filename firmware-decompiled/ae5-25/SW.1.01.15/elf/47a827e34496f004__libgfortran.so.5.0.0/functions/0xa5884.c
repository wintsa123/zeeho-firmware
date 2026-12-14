// 功能：实现 _gfortran_f2c_specific__log_r4：输出日志或调试信息；调用 logf，返回处理结果。
// 名称：_gfortran_f2c_specific__log_r4
// 地址：0xa5884
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_f2c_specific__log_r4(float *param_1)

{
  float fVar1;

  fVar1 = logf(*param_1);
  return SUB84((double)fVar1,0);
}
