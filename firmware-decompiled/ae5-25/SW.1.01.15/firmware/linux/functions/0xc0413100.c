// 功能：将调用转交给 ioremap_page_range。
// 名称：ioremap_page
// 地址：0xc0413100
// 组件：Linux
// 反编译器：Ghidra 12.2

void ioremap_page(int param_1,undefined4 param_2,undefined4 *param_3)

{
  ioremap_page_range(param_1,param_1 + 0x1000,param_2,*param_3);
  return;
}
