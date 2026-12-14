// 功能：同步缓冲读结束回调：先调用 __end_buffer_read_notouch 设置 BH_Uptodate 并解锁缓冲头，再以原子操作递减 buffer_head 引用计数(b_count，偏移 0x38)，供 submit_bh 同步读完成后释放缓冲头引用。
// 名称：end_buffer_read_sync
// 地址：0xc04af2fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void end_buffer_read_sync(int param_1)

{
  bool bVar1;
  int *piVar2;

  __end_buffer_read_notouch();
  piVar2 = (int *)(param_1 + 0x38);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + -1;
  return;
}
