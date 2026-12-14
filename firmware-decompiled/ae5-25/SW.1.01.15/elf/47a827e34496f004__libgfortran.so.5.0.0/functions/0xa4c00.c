// 功能：实现 _gfortran_system_clock_4：处理相关业务逻辑；调用 clock_gettime，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_system_clock_4
// 地址：0xa4c00
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_system_clock_4(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  timespec local_18;

  iVar1 = clock_gettime(1,&local_18);
  if (iVar1 == 0) {
    iVar1 = local_18.tv_sec * 1000 + local_18.tv_nsec / 1000000;
    if (iVar1 < 0) {
      iVar1 = iVar1 + -0x80000000;
    }
    if (param_1 != (int *)0x0) {
      *param_1 = iVar1;
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 1000;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0x7fffffff;
    }
  }
  else {
    if (param_1 != (int *)0x0) {
      *param_1 = -0x7fffffff;
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
      return;
    }
  }
  return;
}
