// 功能：功能未能确认；检查条件 *param_2 != 0。
// 名称：_gfortran_execute_command_line_i4
// 地址：0xa4114
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_execute_command_line_i4
               (undefined4 param_1,int *param_2,int *param_3,undefined4 *param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  int local_20;
  undefined4 local_1c [2];

  if (param_2 == (int *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
    if (*param_2 != 0) {
      uVar1 = 1;
    }
  }
  if (param_3 == (int *)0x0) {
    if (param_4 == (undefined4 *)0x0) {
      FUN_000a3fc4(param_1,uVar1,&local_20,0,param_5,param_6,param_7);
      return;
    }
    FUN_000a3fc4(param_1,uVar1,&local_20,local_1c,param_5,param_6,param_7);
  }
  else {
    iVar2 = *param_3;
    local_20 = iVar2;
    if (param_4 == (undefined4 *)0x0) {
      FUN_000a3fc4(param_1,uVar1,&local_20,0,param_5,param_6,param_7);
      if (iVar2 != local_20) {
        *param_3 = local_20;
      }
      return;
    }
    FUN_000a3fc4(param_1,uVar1,&local_20,local_1c,param_5,param_6,param_7);
    if (iVar2 != local_20) {
      *param_3 = local_20;
    }
  }
  *param_4 = local_1c[0];
  return;
}
