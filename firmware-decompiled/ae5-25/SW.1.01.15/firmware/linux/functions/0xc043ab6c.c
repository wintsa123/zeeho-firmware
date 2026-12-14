// 功能：释放 rwsem 写锁：清除 owner 并调整写者计数，若有等待者则调用 rwsem_wake 唤醒。
// 名称：up_write
// 地址：0xc043ab6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void up_write(int *param_1)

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
    rwsem_wake();
    return;
  }
  return;
}
