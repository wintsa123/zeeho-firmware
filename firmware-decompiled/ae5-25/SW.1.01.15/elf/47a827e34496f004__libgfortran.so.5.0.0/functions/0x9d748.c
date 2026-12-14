// 功能：实现 _gfortran_get_command_argument_i8：查询、读取或获取所需数据；调用 _gfortran_get_command_argument_i4，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_get_command_argument_i8
// 地址：0x9d748
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_get_command_argument_i8
               (undefined4 *param_1,undefined4 param_2,int *param_3,int *param_4,undefined4 param_5)

{
  undefined4 local_24;
  int local_20;
  int local_1c [2];

  local_24 = *param_1;
  _gfortran_get_command_argument_i4(&local_24,param_2,&local_20,local_1c,param_5);
  if (param_3 != (int *)0x0) {
    *param_3 = local_20;
    param_3[1] = local_20 >> 0x1f;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = local_1c[0];
    param_4[1] = local_1c[0] >> 0x1f;
  }
  return;
}
