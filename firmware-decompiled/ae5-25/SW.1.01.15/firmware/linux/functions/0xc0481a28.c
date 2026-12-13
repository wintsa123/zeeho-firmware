// 功能：将调用转交给 do_page_add_anon_rmap，不传入参数。
// 名称：page_add_anon_rmap
// 地址：0xc0481a28
// 组件：Linux
// 反编译器：Ghidra 12.2

void page_add_anon_rmap(void)

{
  do_page_add_anon_rmap();
  return;
}
