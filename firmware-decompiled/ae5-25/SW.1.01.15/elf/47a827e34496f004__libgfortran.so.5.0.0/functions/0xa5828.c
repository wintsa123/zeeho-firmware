// 功能：实现 _gfortran_f2c_specific__aimag_c4：处理相关业务逻辑；读写参数对象字段，返回处理结果。
// 名称：_gfortran_f2c_specific__aimag_c4
// 地址：0xa5828
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_f2c_specific__aimag_c4(int param_1)

{
  return SUB84((double)*(float *)(param_1 + 4),0);
}
