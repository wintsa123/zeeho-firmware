// 功能：读取 cache_page_gfp。
// 名称：read_cache_page_gfp
// 地址：0xc04626c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void read_cache_page_gfp(int param_1,undefined4 param_2,undefined4 param_3)

{
  do_read_cache_page(param_1,param_2,*(undefined4 *)(*(int *)(param_1 + 0x2c) + 4),0,param_3);
  return;
}
