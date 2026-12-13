// 功能：功能未能确认；可见对 total_used_in_cur_bank、printk 的调用。
// 名称：dlMalloc_Status
// 地址：0xc0415788
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dlMalloc_Status(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    iVar2 = *(int *)(_DAT_c08362a4 + 4);
    iVar1 = total_used_in_cur_bank();
    printk(&DAT_c074a810,iVar2,iVar1,iVar2 - iVar1);
    return;
  }
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(_DAT_c08362a4 + 4);
  iVar1 = total_used_in_cur_bank();
  *(int *)(param_1 + 8) = iVar1;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 4) - iVar1;
  return;
}
