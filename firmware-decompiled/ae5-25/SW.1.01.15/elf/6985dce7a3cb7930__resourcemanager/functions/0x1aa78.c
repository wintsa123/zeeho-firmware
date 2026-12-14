// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001aa78
// 地址：0x1aa78
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001aa9c) */

void FUN_0001aa78(int param_1)

{
  bool bVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 + 4);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  DataMemoryBarrier(0x1b);
  return;
}
