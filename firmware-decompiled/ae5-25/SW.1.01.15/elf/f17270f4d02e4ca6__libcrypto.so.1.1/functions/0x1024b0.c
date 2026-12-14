// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_next、BIO_callback_ctrl，根据条件分支处理。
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
