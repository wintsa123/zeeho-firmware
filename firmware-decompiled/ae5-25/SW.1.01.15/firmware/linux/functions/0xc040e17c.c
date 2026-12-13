// 功能：将调用转交给 sys_mmap_pgoff，不传入参数。
// 名称：sys_mmap2
// 地址：0xc040e17c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_mmap2(void)

{
  sys_mmap_pgoff();
  return;
}
