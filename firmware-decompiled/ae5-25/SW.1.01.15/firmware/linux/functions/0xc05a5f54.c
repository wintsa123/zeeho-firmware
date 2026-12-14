// 功能：释放 sg 请求散射表：遍历页数组释放各内存页，释放页指针数组并清零结构。
// 名称：sg_remove_scat.constprop.0
// 地址：0xc05a5f54
// 组件：Linux
// 反编译器：Ghidra 12.2

void sg_remove_scat_constprop_0(ushort *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 6);
  if (((iVar2 != 0) && (*(int *)(param_1 + 2) != 0)) && ((char)param_1[10] == '\0')) {
    iVar3 = 0;
    if (*param_1 != 0) {
      do {
        iVar1 = *(int *)(iVar2 + iVar3 * 4);
        iVar3 = iVar3 + 1;
        if (iVar1 == 0) break;
        __free_pages(iVar1,*(undefined4 *)(param_1 + 8));
        iVar2 = *(int *)(param_1 + 6);
      } while (iVar3 < (int)(uint)*param_1);
    }
    kfree(iVar2);
  }
  __memzero(param_1,0x18);
  return;
}
