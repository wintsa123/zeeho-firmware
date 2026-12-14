// 功能：实现 _gfortran_fstat_i8：处理相关业务逻辑；调用 _gfortran_fstat_i8_sub，返回处理结果。
// 名称：_gfortran_fstat_i8
// 地址：0xa4b74
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8 _gfortran_fstat_i8(undefined4 param_1,undefined4 param_2)

{
  undefined8 local_10;

  _gfortran_fstat_i8_sub(param_1,param_2,&local_10);
  return local_10;
}
