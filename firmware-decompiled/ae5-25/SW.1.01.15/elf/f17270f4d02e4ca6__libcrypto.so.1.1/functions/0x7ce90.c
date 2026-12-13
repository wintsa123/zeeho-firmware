// 功能：功能未能确认。
// 名称：BIO_method_name
// 地址：0x7ce90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * BIO_method_name(BIO *b)

{
  return b->method->name;
}
