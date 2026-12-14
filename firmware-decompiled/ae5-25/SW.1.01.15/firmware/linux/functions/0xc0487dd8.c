// 功能：判断匿名页能否独占复用并释放 swap cache：mapcount<=1、PageSwapCache、page_swapcount==1 且非 writeback 时删除 swap cache 并返回 1，否则 0。
// 名称：reuse_swap_page
// 地址：0xc0487dd8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool reuse_swap_page(uint *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (((int)(*param_1 << 0x11) < 0) || ((int)(param_1[5] << 0x1f) < 0)) {
    iVar2 = __page_mapcount(param_1);
  }
  else {
    iVar2 = param_1[3] + 1;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iVar2;
  }
  if (iVar2 < 2) {
    if ((int)(*param_1 << 0x10) < 0) {
      iVar3 = page_swapcount(param_1);
      if (iVar2 + iVar3 != 1) {
        return iVar2 + iVar3 < 2;
      }
      if ((int)(*param_1 << 0x12) < 0) {
        piVar4 = (int *)swap_info_get(param_1[7]);
        return -1 < *piVar4 << 0x15;
      }
      delete_from_swap_cache(param_1);
      if ((int)(param_1[5] << 0x1f) < 0) {
        param_1 = (uint *)(param_1[5] - 1);
      }
      disableIRQinterrupts();
      *param_1 = *param_1 | 0x10;
      return true;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
