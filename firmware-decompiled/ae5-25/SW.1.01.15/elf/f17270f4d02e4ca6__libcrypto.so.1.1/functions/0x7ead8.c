// 功能：调用 BIO_ctrl 并返回其结果。
// 名称：BIO_ctrl_get_write_guarantee
// 地址：0x7ead8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t BIO_ctrl_get_write_guarantee(BIO *b)

{
  size_t sVar1;

  sVar1 = BIO_ctrl(b,0x8c,0,(void *)0x0);
  return sVar1;
}
