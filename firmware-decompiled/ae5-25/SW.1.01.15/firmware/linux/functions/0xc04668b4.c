// 功能：释放页通用入口：原子递减 page 引用计数，归零后根据 order 选择 free_hot_cold_page（冷热页）或 __free_pages_ok（buddy）。
// 名称：__free_pages
// 地址：0xc04668b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __free_pages(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)(param_1 + 0x10);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 != 0) {
    return;
  }
  if (param_2 == 0) {
    free_hot_cold_page();
    return;
  }
  __free_pages_ok();
  return;
}
