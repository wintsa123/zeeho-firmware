// 功能：通过过程链接表转发对 __resolv_context_get 的调用。
// 名称：__resolv_context_get
// 地址：0x109f0
// 组件：libnss_dns-2.30.so
// 反编译器：Ghidra 12.2

void __resolv_context_get(void)

{
  __resolv_context_get();
  return;
}
