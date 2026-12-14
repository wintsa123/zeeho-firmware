// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_next、BIO_read，根据条件分支处理。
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
