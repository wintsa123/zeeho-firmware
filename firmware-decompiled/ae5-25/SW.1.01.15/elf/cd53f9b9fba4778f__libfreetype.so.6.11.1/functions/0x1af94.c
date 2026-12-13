// 功能：功能未能确认；可见对 ft_mem_free 的调用。
// 名称：FUN_0001af94
// 地址：0x1af94
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0001af94(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 0x28);
  if (0 < *(int *)(param_1 + 0x24)) {
    iVar3 = 0;
    do {
      FUN_0001af78(*(undefined4 *)(iVar1 + iVar3 * 4));
      iVar2 = *(int *)(param_1 + 0x24);
      iVar1 = *(int *)(param_1 + 0x28);
      *(undefined4 *)(iVar1 + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  ft_mem_free(param_2);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}
