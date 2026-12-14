// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_get_wbio、BIO_ctrl，返回处理结果。
// 名称：FUN_000235c0
// 地址：0x235c0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000235c0(SSL *param_1)

{
  BIO *bp;
  long lVar1;

  bp = SSL_get_wbio(param_1);
  lVar1 = BIO_ctrl(bp,0x31,0,(void *)0x0);
  return 0x100 - lVar1;
}
