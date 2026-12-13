// 功能：通过过程链接表转发对 X509_STORE_up_ref 的调用。
// 名称：X509_STORE_up_ref
// 地址：0x17b38
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void X509_STORE_up_ref(void)

{
  X509_STORE_up_ref();
  return;
}
