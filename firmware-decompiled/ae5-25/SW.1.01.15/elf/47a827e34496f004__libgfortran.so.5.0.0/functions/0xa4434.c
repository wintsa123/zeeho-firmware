// 功能：功能未能确认；可见对 kill、__errno_location 的调用。
// 名称：_gfortran_kill
// 地址：0xa4434
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int _gfortran_kill(__pid_t param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar1 = kill(param_1,param_2);
  iVar3 = 0;
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    iVar3 = *piVar2;
  }
  return iVar3;
}
