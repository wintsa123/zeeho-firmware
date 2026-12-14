// 功能：直接映射模式页 actor 的下一页回调：递减上一页的 pagefault_disable 计数（下溢告警），推进页索引并对新页递增计数、计算映射地址。
// 名称：direct_next_page
// 地址：0xc04d4f54
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void direct_next_page(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_88 [128];

  if ((param_1[1] != 0) &&
     (uVar2 = (uint)(auStack_88 + 0x80) & 0xffffe000, iVar1 = *(int *)(uVar2 + 0xc),
     *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + -1,
     *(int *)(*(int *)(uVar2 + 0xc) + 0x468) < 0)) {
    warn_slowpath_null("include/linux/uaccess.h",0x12);
  }
  iVar1 = param_1[7];
  if (iVar1 == param_1[5]) {
    iVar1 = 0;
  }
  else {
    param_1[7] = iVar1 + 1;
    iVar3 = *(int *)(*param_1 + iVar1 * 4);
    iVar1 = *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc);
    *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + 1;
    iVar1 = (iVar3 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
  }
  param_1[1] = iVar1;
  return;
}
