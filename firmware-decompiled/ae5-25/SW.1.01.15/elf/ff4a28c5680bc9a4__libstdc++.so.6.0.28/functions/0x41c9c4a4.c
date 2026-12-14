// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __cxa_free_dependent_exception、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、__cxa_free_exception，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41c9c4a4
// 地址：0x41c9c4a4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void FUN_41c9c4a4(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (*(char *)(param_1 + 7) == '\x01') {
    piVar3 = (int *)(*(int *)(param_1 + -0x20) + -0x80);
    __cxa_free_dependent_exception((int *)(param_1 + -0x20));
  }
  else {
    piVar3 = (int *)(param_1 + -0x28);
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 + -1 == 0) {
    __cxa_free_exception(piVar3 + 0x20);
    return;
  }
  return;
}
