// 功能：调用 BIO_ctrl 并返回其结果。
// 名称：BIO_ctrl_get_read_request
// 地址：0x7eae4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t BIO_ctrl_get_read_request(BIO *b)

{
  size_t sVar1;

  sVar1 = BIO_ctrl(b,0x8d,0,(void *)0x0);
  return sVar1;
}
