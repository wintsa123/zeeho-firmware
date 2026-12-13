// 功能：将调用转交给 kfree。
// 名称：freezer_css_free
// 地址：0xc045b920
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045b924) */

void freezer_css_free(undefined4 param_1)

{
  kfree(param_1);
  return;
}
