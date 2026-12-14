// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fcntl、__errno_location，根据条件分支处理，包含循环遍历。
// 名称：FUN_00009f24
// 地址：0x9f24
// 组件：gtester
// 反编译器：Ghidra 12.2

void FUN_00009f24(int *param_1)

{
  int iVar1;
  int *piVar2;

  do {
    iVar1 = fcntl(*param_1,2,0);
    if (-1 < iVar1) {
      return;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  return;
}
