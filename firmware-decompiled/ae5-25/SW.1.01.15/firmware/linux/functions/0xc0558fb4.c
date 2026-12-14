// 功能：释放 ldsem 读锁：原子减 count，若 count 变负且读计数归零则调用 __ldsem_wake 唤醒写者
// 名称：ldsem_up_read
// 地址：0xc0558fb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ldsem_up_read(uint *param_1)

{
  bool bVar1;
  uint uVar2;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    uVar2 = *param_1 - 1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = uVar2;
  if (((int)uVar2 < 0) && ((uVar2 & 0xffff) == 0)) {
    disableIRQinterrupts();
    __ldsem_wake();
    return;
  }
  return;
}
