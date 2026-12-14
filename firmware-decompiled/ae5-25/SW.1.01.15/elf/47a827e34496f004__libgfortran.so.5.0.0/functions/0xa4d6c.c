// 功能：实现 _gfortran_unlink_i8_sub：处理相关业务逻辑；调用 _gfortran_unlink_i4_sub，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_unlink_i8_sub
// 地址：0xa4d6c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_unlink_i8_sub(undefined4 param_1,int *param_2)

{
  int local_c;

  _gfortran_unlink_i4_sub(param_1,&local_c);
  if (param_2 != (int *)0x0) {
    *param_2 = local_c;
    param_2[1] = local_c >> 0x1f;
  }
  return;
}
