// 功能：功能未能确认；可见对 __memzero、warn_slowpath_null 的调用。
// 名称：v6_clear_user_highpage_nonaliasing
// 地址：0xc0414b04
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void v6_clear_user_highpage_nonaliasing(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_88 [128];

  iVar1 = *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc);
  *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + 1;
  __memzero((param_1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000,0x1000);
  uVar2 = (uint)(auStack_88 + 0x80) & 0xffffe000;
  iVar1 = *(int *)(uVar2 + 0xc);
  *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + -1;
  if (*(int *)(*(int *)(uVar2 + 0xc) + 0x468) < 0) {
    warn_slowpath_null("include/linux/uaccess.h",0x12);
    return;
  }
  return;
}
