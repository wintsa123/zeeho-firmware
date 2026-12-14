// 功能：按任务所属用户调整内核栈统计：对 mm->rss_stat 对应索引和全局计数各增减 param_2*8 字节。
// 名称：account_kernel_stack
// 地址：0xc041d230
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void account_kernel_stack(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  piVar2 = (int *)(&DAT_c0834184 +
                  (*(int *)(_DAT_c08424f8 + (*(int *)(param_1 + 4) + 0x40000000U >> 0xc) * 0x20) >>
                  0x1f) * -0x2e0);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + param_2 * 8;
  HintPreloadData(0xc0842444);
  do {
    ExclusiveAccess(0xc0842444);
    bVar1 = (bool)hasExclusiveAccess(0xc0842444);
  } while (!bVar1);
  _DAT_c0842444 = _DAT_c0842444 + param_2 * 8;
  return;
}
