// 功能：功能未能确认；可见对 open64、__errno_location 的调用。
// 名称：FUN_000a87d8
// 地址：0xa87d8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000a87d8(char *param_1,code *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;

  if (param_4 == (undefined4 *)0x0) {
    iVar1 = open64(param_1,0x80000);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      goto LAB_000a8816;
    }
  }
  else {
    *param_4 = 0;
    iVar1 = open64(param_1,0x80000);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      if (*piVar2 == 2) {
        *param_4 = 1;
        return -1;
      }
LAB_000a8816:
      (*param_2)(param_3,param_1,*piVar2);
      return -1;
    }
  }
  fcntl64(iVar1,2,1);
  return iVar1;
}
