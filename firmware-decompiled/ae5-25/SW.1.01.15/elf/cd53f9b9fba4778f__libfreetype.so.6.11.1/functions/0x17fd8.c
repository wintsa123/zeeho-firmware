// 功能：通过过程链接表转发对 ft_mem_alloc 的调用。
// 名称：ft_mem_alloc
// 地址：0x17fd8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void ft_mem_alloc(void)

{
  ft_mem_alloc();
  return;
}
