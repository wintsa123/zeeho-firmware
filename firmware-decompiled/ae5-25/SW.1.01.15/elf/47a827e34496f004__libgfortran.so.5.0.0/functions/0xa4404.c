// 功能：实现 _gfortran_hostnm_i8_sub：处理相关业务逻辑；调用 FUN_000a43a8，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_hostnm_i8_sub
// 地址：0xa4404
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_hostnm_i8_sub(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_000a43a8(param_1,param_3);
  if (param_2 != (int *)0x0) {
    *param_2 = iVar1;
    param_2[1] = iVar1 >> 0x1f;
  }
  return;
}
