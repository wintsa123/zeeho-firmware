// 功能：功能未能确认；可见对 BIO_next、BIO_callback_ctrl 的调用。
// 名称：FUN_001024b0
// 地址：0x1024b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_001024b0(BIO *param_1,int param_2,fp *param_3)

{
  BIO *b;

  b = BIO_next(param_1);
  if (b == (BIO *)0x0) {
    return;
  }
  BIO_callback_ctrl(b,param_2,param_3);
  return;
}
