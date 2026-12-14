// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00022ab8、rename、free、__errno_location，根据条件分支处理，返回处理结果。
// 名称：FUN_000a4648
// 地址：0xa4648
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000a4648(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *__old;
  char *__new;
  int iVar1;
  int *piVar2;
  int iVar3;

  __old = (char *)FUN_00022ab8(param_1,param_3);
  __new = (char *)FUN_00022ab8(param_2,param_4);
  iVar1 = rename(__old,__new);
  free(__old);
  free(__new);
  iVar3 = 0;
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    iVar3 = *piVar2;
  }
  return iVar3;
}
