// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：vmalloc_to_page
// 地址：0xc048287c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int vmalloc_to_page(uint param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(&DAT_c0404000 + (param_1 >> 0x15) * 8);
  if ((int)(uVar1 << 0x1e) < 0) {
    if (DAT_c0834765 != '\0') {
      return 0;
    }
    DAT_c0834765 = '\x01';
    warn_slowpath_null("mm/vmalloc.c",0x104);
    uVar1 = *(uint *)(&DAT_c0404000 + (param_1 >> 0x15) * 8);
    if (uVar1 == 0) {
      return 0;
    }
    if ((int)(uVar1 << 0x1e) < 0) {
      return 0;
    }
  }
  else if (uVar1 == 0) {
    return 0;
  }
  uVar1 = *(uint *)((uVar1 & 0xfffff000) + 0x7f000000 + ((param_1 & 0x1fffff) >> 0xc) * 4);
  if ((int)(uVar1 << 0x1f) < 0) {
    return _DAT_c08424f8 + (uVar1 >> 0xc) * 0x20;
  }
  return 0;
}
