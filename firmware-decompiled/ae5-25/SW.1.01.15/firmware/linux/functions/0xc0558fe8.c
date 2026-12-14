// 功能：释放 ldsem 写锁：原子加 0xffff 恢复 count，若结果仍为负则调用 __ldsem_wake 唤醒等待者
// 名称：ldsem_up_write
// 地址：0xc0558fe8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ldsem_up_write(int *param_1)

{
  bool bVar1;
  int iVar2;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + 0xffff;
  if (iVar2 + 0xffff < 0) {
    disableIRQinterrupts();
    __ldsem_wake();
    return;
  }
  return;
}
