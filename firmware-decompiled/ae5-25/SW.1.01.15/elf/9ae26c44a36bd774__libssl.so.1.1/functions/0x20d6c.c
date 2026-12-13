// 功能：通过过程链接表转发对 X509_get_key_usage 的调用。
// 名称：X509_get_key_usage
// 地址：0x20d6c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void X509_get_key_usage(void)

{
  X509_get_key_usage();
  return;
}
