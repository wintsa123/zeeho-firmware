// 功能：把指定页面的页内偏移区域清零：调用 __memzero，偏移+长度越出 0x1000 时 warn_slowpath_null 告警。
// 名称：memzero_page
// 地址：0xc053a148
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void memzero_page(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_10;

  iVar1 = *(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc);
  *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + 1;
  uStack_10 = param_4;
  if (param_3 != 0) {
    __memzero((param_1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + param_2,param_3);
  }
  uVar2 = (uint)&uStack_10 & 0xffffe000;
  iVar1 = *(int *)(uVar2 + 0xc);
  *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + -1;
  if (*(int *)(*(int *)(uVar2 + 0xc) + 0x468) < 0) {
    warn_slowpath_null("include/linux/uaccess.h",0x12);
    return;
  }
  return;
}
