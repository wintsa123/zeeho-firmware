// 功能：通过过程链接表转发对 ft_mem_free 的调用。
// 名称：ft_mem_free
// 地址：0x17f58
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void ft_mem_free(void)

{
  ft_mem_free();
  return;
}
