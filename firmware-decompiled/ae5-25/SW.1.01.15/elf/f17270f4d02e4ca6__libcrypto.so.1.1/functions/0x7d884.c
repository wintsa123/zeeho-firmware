// 功能：功能未能确认。
// 名称：BIO_get_retry_reason
// 地址：0x7d884
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_get_retry_reason(BIO *bio)

{
  return bio->num;
}
