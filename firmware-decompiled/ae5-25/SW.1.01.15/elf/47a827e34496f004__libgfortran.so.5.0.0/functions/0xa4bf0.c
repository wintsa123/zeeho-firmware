// 功能：功能未能确认；可见对 symlink、__errno_location 的调用。
// 名称：_gfortran_symlnk_i4
// 地址：0xa4bf0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int _gfortran_symlnk_i4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *__from;
  char *__to;
  int iVar1;
  int *piVar2;
  int iVar3;

  __from = (char *)FUN_00022ab8(param_1,param_3);
  __to = (char *)FUN_00022ab8(param_2,param_4);
  iVar1 = symlink(__from,__to);
  free(__from);
  free(__to);
  iVar3 = 0;
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    iVar3 = *piVar2;
  }
  return iVar3;
}
