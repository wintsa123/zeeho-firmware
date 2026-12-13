// 功能：功能未能确认；可见对 copy_page、warn_slowpath_null 的调用。
// 名称：v6_copy_user_highpage_nonaliasing
// 地址：0xc0414a4c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void v6_copy_user_highpage_nonaliasing
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_18;

  uVar2 = (uint)&uStack_18 & 0xffffe000;
  iVar1 = *(int *)(uVar2 + 0xc);
  *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + 1;
  param_2 = param_2 - _DAT_c08424f8;
  iVar1 = *(int *)(uVar2 + 0xc);
  *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + 1;
  uStack_18 = param_4;
  copy_page((param_1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000,
            (param_2 >> 5) * 0x1000 + 0x7f000000);
  uVar2 = (uint)&uStack_18 & 0xffffe000;
  iVar1 = *(int *)(uVar2 + 0xc);
  *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + -1;
  if (*(int *)(*(int *)(uVar2 + 0xc) + 0x468) < 0) {
    warn_slowpath_null("include/linux/uaccess.h",0x12);
  }
  uVar2 = (uint)&uStack_18 & 0xffffe000;
  iVar1 = *(int *)(uVar2 + 0xc);
  *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + -1;
  if (*(int *)(*(int *)(uVar2 + 0xc) + 0x468) < 0) {
    warn_slowpath_null("include/linux/uaccess.h",0x12);
    return;
  }
  return;
}
