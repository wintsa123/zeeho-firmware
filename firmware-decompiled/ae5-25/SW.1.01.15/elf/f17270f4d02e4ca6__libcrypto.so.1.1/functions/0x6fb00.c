// 功能：功能未能确认；可见对 BIO_next、BIO_read 的调用。
// 名称：FUN_0006fb00
// 地址：0x6fb00
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0006fb00(BIO *param_1,void *param_2,int param_3)

{
  BIO *b;

  b = BIO_next(param_1);
  if (b == (BIO *)0x0) {
    return;
  }
  BIO_read(b,param_2,param_3);
  return;
}
