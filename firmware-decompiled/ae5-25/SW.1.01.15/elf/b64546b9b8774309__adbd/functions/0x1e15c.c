// 功能：内部函数：作为内部辅助例程执行数据处理；调用 open、__errno_location，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0001e15c
// 地址：0x1e15c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0001e15c(char *param_1)

{
  int *piVar1;
  int iVar2;

  do {
    iVar2 = open(param_1,0);
    if (iVar2 != -1) {
      return iVar2;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return -1;
}
