// 功能：通过过程链接表转发对 plf_mem_init 的调用。
// 名称：plf_mem_init
// 地址：0x17f84
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void plf_mem_init(void)

{
  plf_mem_init();
  return;
}
