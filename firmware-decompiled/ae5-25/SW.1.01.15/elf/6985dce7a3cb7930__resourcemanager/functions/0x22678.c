// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022678
// 地址：0x22678
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00022678(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  piVar4 = (int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 4);
  do {
    if (iVar2 == 0) {
      return 0;
    }
    DataMemoryBarrier(0x1b);
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    bVar1 = false;
    if (iVar3 == iVar2) {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
      if (bVar1) {
        *piVar4 = iVar2 + 1;
      }
      DataMemoryBarrier(0x1b);
    }
    iVar2 = iVar3;
  } while (!bVar1);
  return 1;
}
