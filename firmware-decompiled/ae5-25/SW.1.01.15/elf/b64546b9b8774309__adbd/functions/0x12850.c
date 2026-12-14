// 功能：内部函数：作为内部辅助例程执行数据处理；调用 open、__errno_location，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00012850
// 地址：0x12850
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00012850(char *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;

  if (param_2 << 0x19 < 0) {
    do {
      iVar2 = open(param_1,param_2,param_3);
      if (iVar2 != -1) {
        return iVar2;
      }
      piVar1 = __errno_location();
    } while (*piVar1 == 4);
  }
  else {
    do {
      iVar2 = open(param_1,param_2);
      if (iVar2 != -1) {
        return iVar2;
      }
      piVar1 = __errno_location();
    } while (*piVar1 == 4);
  }
  return -1;
}
