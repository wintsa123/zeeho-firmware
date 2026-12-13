// 功能：通过过程链接表转发对 X509_chain_up_ref 的调用。
// 名称：X509_chain_up_ref
// 地址：0x214e0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void X509_chain_up_ref(void)

{
  X509_chain_up_ref();
  return;
}
