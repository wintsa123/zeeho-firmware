// 功能：功能未能确认；可见对 chdir、__errno_location 的调用。
// 名称：_gfortran_chdir_i8_sub
// 地址：0xa2cd8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_chdir_i8_sub
               (undefined4 param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4)

{
  char *__path;
  int iVar1;
  int *piVar2;
  undefined8 uVar3;

  __path = (char *)FUN_00022ab8(param_1,param_3,param_3,param_4,param_4);
  iVar1 = chdir(__path);
  free(__path);
  if (param_2 != (undefined8 *)0x0) {
    uVar3 = 0;
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      uVar3 = VectorShiftRight(CONCAT44(*piVar2,*piVar2),0x20);
    }
    *param_2 = uVar3;
  }
  return;
}
