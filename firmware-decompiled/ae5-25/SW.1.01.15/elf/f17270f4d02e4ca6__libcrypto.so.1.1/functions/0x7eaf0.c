// 功能：功能未能确认；可见对 BIO_ctrl 的调用。
// 名称：BIO_ctrl_reset_read_request
// 地址：0x7eaf0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_ctrl_reset_read_request(BIO *b)

{
  long lVar1;

  lVar1 = BIO_ctrl(b,0x93,0,(void *)0x0);
  return (uint)(lVar1 != 0);
}
