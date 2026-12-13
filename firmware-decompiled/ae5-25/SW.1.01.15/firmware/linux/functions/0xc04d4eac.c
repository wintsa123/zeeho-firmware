// 功能：功能未能确认。
// 名称：cache_first_page
// 地址：0xc04d4eac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cache_first_page(undefined4 *param_1)

{
  param_1[7] = 1;
  return *(undefined4 *)*param_1;
}
