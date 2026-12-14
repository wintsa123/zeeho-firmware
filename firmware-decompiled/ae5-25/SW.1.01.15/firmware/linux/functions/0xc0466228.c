// 功能：校验并返回 pageblock 内页面对应的 struct page：pfn_valid 检查首尾 pfn，确认 pageblock 内 zone 类型一致，否则返回 NULL。
// 名称：__pageblock_pfn_to_page
// 地址：0xc0466228
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __pageblock_pfn_to_page(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = pfn_valid();
  if (iVar1 != 0) {
    iVar1 = pfn_valid(param_2 + -1);
    if (iVar1 != 0) {
      iVar1 = *(int *)(_DAT_c08424f8 + param_1 * 0x20) >> 0x1f;
      if ((param_3 == &DAT_c0833eb8 + iVar1 * -0xb8) &&
         (*(int *)(_DAT_c08424f8 + (param_2 + -1) * 0x20) >> 0x1f == iVar1)) {
        return _DAT_c08424f8 + param_1 * 0x20;
      }
    }
  }
  return 0;
}
