// 功能：功能未能确认；可见对 _gfortran_chdir_i8_sub 的调用。
// 名称：_gfortran_chdir_i8
// 地址：0xa2d24
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8 _gfortran_chdir_i8(undefined4 param_1,undefined4 param_2)

{
  undefined8 local_10;

  _gfortran_chdir_i8_sub(param_1,&local_10,param_2);
  return local_10;
}
