// 功能：将调用转交给 __page_symlink，不传入参数。
// 名称：page_symlink
// 地址：0xc04997c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void page_symlink(void)

{
  __page_symlink();
  return;
}
