// 功能：调用 BIO_ctrl 并返回其结果。
// 名称：BIO_ctrl_pending
// 地址：0x7d7ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t BIO_ctrl_pending(BIO *b)

{
  size_t sVar1;

  sVar1 = BIO_ctrl(b,10,0,(void *)0x0);
  return sVar1;
}
