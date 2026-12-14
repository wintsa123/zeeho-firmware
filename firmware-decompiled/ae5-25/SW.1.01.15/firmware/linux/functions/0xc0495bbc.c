// 功能：释放 exec 参数字符串所在页：原子递减 page->_count，归零时 __put_page 归还页
// 名称：put_arg_page
// 地址：0xc0495bbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_arg_page(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (*(int *)(param_1 + 0x14) << 0x1f < 0) {
    param_1 = *(int *)(param_1 + 0x14) + -1;
  }
  piVar3 = (int *)(param_1 + 0x10);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    __put_page();
    return;
  }
  return;
}
