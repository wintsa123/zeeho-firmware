// 功能：通过过程链接表转发对 BIO_up_ref 的调用。
// 名称：BIO_up_ref
// 地址：0x21be4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void BIO_up_ref(void)

{
  BIO_up_ref();
  return;
}
