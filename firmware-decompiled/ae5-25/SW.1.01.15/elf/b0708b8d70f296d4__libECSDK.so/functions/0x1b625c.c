// 功能：功能未能确认。
// 名称：BIO_method_name
// 地址：0x1b625c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * BIO_method_name(BIO *b)

{
  return b->method->name;
}
