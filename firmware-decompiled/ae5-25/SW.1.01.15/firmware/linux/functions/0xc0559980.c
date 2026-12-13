// 功能：将调用转交给 show_mem。
// 名称：sysrq_handle_showmem
// 地址：0xc0559980
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysrq_handle_showmem(void)

{
  show_mem(0);
  return;
}
