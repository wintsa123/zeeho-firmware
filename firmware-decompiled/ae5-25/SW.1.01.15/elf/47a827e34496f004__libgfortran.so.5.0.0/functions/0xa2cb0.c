// 功能：功能未能确认；可见对 chdir、__errno_location 的调用。
// 名称：_gfortran_chdir_i4_sub
// 地址：0xa2cb0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_chdir_i4_sub(undefined4 param_1,int *param_2,undefined4 param_3)

{
  char *__path;
  int iVar1;
  int *piVar2;
  int iVar3;

  __path = (char *)FUN_00022ab8(param_1,param_3);
  iVar1 = chdir(__path);
  free(__path);
  if (param_2 != (int *)0x0) {
    iVar3 = 0;
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      iVar3 = *piVar2;
    }
    *param_2 = iVar3;
  }
  return;
}
