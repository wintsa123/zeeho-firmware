// 功能：功能未能确认；可见对 _gfortran_get_command_i4 的调用。
// 名称：_gfortran_get_command_i8
// 地址：0x9d860
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_get_command_i8(undefined4 param_1,int *param_2,int *param_3)

{
  int local_18;
  int local_14 [2];

  _gfortran_get_command_i4(param_1,&local_18,local_14);
  if (param_2 != (int *)0x0) {
    *param_2 = local_18;
    param_2[1] = local_18 >> 0x1f;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = local_14[0];
    param_3[1] = local_14[0] >> 0x1f;
  }
  return;
}
