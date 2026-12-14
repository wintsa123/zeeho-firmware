// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003059c、FUN_0002f548、FUN_000305c4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00037d38
// 地址：0x37d38
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_00037d38(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (*environ == 0) {
    iVar1 = 4;
  }
  else {
    piVar4 = environ;
    iVar1 = 0;
    do {
      iVar3 = iVar1;
      piVar4 = piVar4 + 1;
      iVar1 = iVar3 + 1;
    } while (*piVar4 != 0);
    iVar1 = (iVar3 + 2) * 4;
  }
  iVar1 = FUN_0003059c(iVar1);
  if ((iVar1 != 0) && (*environ != 0)) {
    piVar4 = (int *)(iVar1 + -4);
    iVar3 = 0;
    do {
      iVar2 = FUN_0002f548();
      piVar4 = piVar4 + 1;
      *piVar4 = iVar2;
      if (iVar2 == 0) {
        if (*(int *)((int)environ + iVar3) == 0) {
          return iVar1;
        }
        FUN_000305c4(iVar1);
        return 0;
      }
      iVar3 = iVar3 + 4;
    } while (*(int *)((int)environ + iVar3) != 0);
  }
  return iVar1;
}
