// 功能：实现 _gfortran_sminloc0_8_s4：处理相关业务逻辑；调用 _gfortran_minloc0_8_s4、_gfortran_runtime_error、FUN_000229a8、FUN_000223d8，使用字符串 "Rank of array needs to be > 0"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_sminloc0_8_s4
// 地址：0x76e7c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_sminloc0_8_s4
               (undefined4 *param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;

  if ((param_3 == (int *)0x0) || (*param_3 != 0)) {
    _gfortran_minloc0_8_s4(param_1,param_2,param_4,param_5);
    return;
  }
  iVar4 = (int)*(char *)(param_2 + 0x10);
  if (iVar4 < 1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Rank of array needs to be > 0");
  }
  puVar2 = (undefined8 *)*param_1;
  if (puVar2 == (undefined8 *)0x0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar4 + -1;
    param_1[6] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    puVar2 = (undefined8 *)FUN_000229a8(iVar4,8);
    *param_1 = puVar2;
  }
  else if (DAT_000c49cc != 0) {
    FUN_000223d8(param_1,param_2,"MINLOC");
    puVar2 = (undefined8 *)*param_1;
  }
  iVar1 = param_1[6];
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    *puVar2 = 0;
    puVar2 = puVar2 + iVar1;
  } while (iVar4 != iVar3);
  return;
}
