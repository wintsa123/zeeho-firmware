// 功能：释放一页引用并清理其 swap cache：put_page 后若 PageSwapCache 则调用 release_swap_cache 尝试回收 swap cache 中的该页。
// 名称：free_page_and_swap_cache
// 地址：0xc0486b2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_page_and_swap_cache(uint *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;

  if (((int)(*param_1 << 0x10) < 0) && (iVar2 = page_mapped(), iVar2 == 0)) {
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar4 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar4 = param_1;
    }
    disableIRQinterrupts();
    uVar3 = *puVar4;
    *puVar4 = uVar3 | 1;
    if (-1 < (int)(uVar3 << 0x1f)) {
      try_to_free_swap(param_1);
      unlock_page(param_1);
    }
  }
  if ((int)(param_1[5] << 0x1f) < 0) {
    param_1 = (uint *)(param_1[5] - 1);
  }
  puVar4 = param_1 + 4;
  HintPreloadData(puVar4);
  do {
    ExclusiveAccess(puVar4);
    uVar3 = *puVar4;
    bVar1 = (bool)hasExclusiveAccess(puVar4);
  } while (!bVar1);
  *puVar4 = uVar3 - 1;
  if (uVar3 - 1 == 0) {
    __put_page(param_1);
    return;
  }
  return;
}
