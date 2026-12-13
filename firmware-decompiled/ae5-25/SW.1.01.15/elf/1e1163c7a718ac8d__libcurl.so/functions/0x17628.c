// 功能：通过过程链接表转发对 X509_get_version 的调用。
// 名称：X509_get_version
// 地址：0x17628
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void X509_get_version(void)

{
  X509_get_version();
  return;
}
