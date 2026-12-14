// 功能：从指定页面的页内偏移处拷贝数据到内核缓冲区：调用 mmiocpy，跨页越界时通过 warn_slowpath_null 告警。
// 名称：memcpy_from_page
// 地址：0xc0538eac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void memcpy_from_page(void *param_1,int param_2,int param_3,size_t param_4)

{
  uint uVar1;
  int iVar2;
  size_t sStack_18;

  iVar2 = *(int *)(((uint)&sStack_18 & 0xffffe000) + 0xc);
  *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + 1;
  sStack_18 = param_4;
  mmiocpy(param_1,(void *)((param_2 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + param_3),param_4);
  uVar1 = (uint)&sStack_18 & 0xffffe000;
  iVar2 = *(int *)(uVar1 + 0xc);
  *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + -1;
  if (*(int *)(*(int *)(uVar1 + 0xc) + 0x468) < 0) {
    warn_slowpath_null("include/linux/uaccess.h",0x12);
    return;
  }
  return;
}
