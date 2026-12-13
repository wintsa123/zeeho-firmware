// 功能：功能未能确认；可见对 vmalloc_to_page 的调用。
// 名称：vmalloc_to_pfn
// 地址：0xc04828fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int vmalloc_to_pfn(void)

{
  int iVar1;

  iVar1 = vmalloc_to_page();
  return iVar1 - _DAT_c08424f8 >> 5;
}
