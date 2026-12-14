// 功能：释放 rwsem 读锁：递减读者计数，若等待队列有等待写者且当前无其他读者则调用 rwsem_wake 唤醒。
// 名称：up_read
// 地址：0xc043ab44
// 组件：Linux
// 反编译器：Ghidra 12.2

void up_read(uint *param_1)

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
  if (((int)uVar2 < -1) && ((uVar2 & 0xffff) == 0)) {
    rwsem_wake();
    return;
  }
  return;
}
