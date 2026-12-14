// 功能：实现 _gfortran_second：处理相关业务逻辑；调用 _gfortran_cpu_time_4，返回处理结果。
// 名称：_gfortran_second
// 地址：0xa3404
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_second(void)

{
  undefined4 local_c [2];

  _gfortran_cpu_time_4(local_c);
  return local_c[0];
}
