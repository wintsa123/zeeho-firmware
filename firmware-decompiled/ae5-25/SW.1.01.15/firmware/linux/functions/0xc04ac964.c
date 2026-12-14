// 功能：page cache pipe_buffer 的 release 回调：按 compound 页取得 head page，原子递减 page->_refcount(page+0x10)，若降为 0 调用 __put_page 释放页；最后清除 pipe_buffer->flags 的第 0 位(PIPE_BUF_FLAG_LRU)。
// 名称：page_cache_pipe_buf_release
// 地址：0xc04ac964
// 组件：Linux
// 反编译器：Ghidra 12.2

void page_cache_pipe_buf_release(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *param_2;
  if (*(int *)(iVar2 + 0x14) << 0x1f < 0) {
    iVar2 = *(int *)(iVar2 + 0x14) + -1;
  }
  piVar3 = (int *)(iVar2 + 0x10);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    __put_page();
    param_2[4] = param_2[4] & 0xfffffffe;
    return;
  }
  param_2[4] = param_2[4] & 0xfffffffe;
  return;
}
