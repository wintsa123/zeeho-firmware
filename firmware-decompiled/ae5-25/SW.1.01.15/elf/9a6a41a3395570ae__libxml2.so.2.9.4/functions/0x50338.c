// 功能：功能未能确认；可见对 xmlListDup、xmlListClear 的调用。
// 名称：xmlListSort
// 地址：0x50338
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlListSort(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (((int *)*param_1 == *(int **)*param_1) || (iVar1 = xmlListDup(), iVar1 == 0)) {
    return;
  }
  xmlListClear(param_1);
  xmlListMerge(param_1,iVar1);
  FUN_000500b0(iVar1);
  return;
}
