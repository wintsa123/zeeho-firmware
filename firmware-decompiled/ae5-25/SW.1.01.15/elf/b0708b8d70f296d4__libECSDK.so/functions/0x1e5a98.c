// 功能：实现 X509_STORE_CTX_new：设置、写入或发送数据；调用 CRYPTO_malloc、ERR_put_error、memset，使用字符串 "x509_vfy.c"，根据条件分支处理，返回处理结果。
// 名称：X509_STORE_CTX_new
// 地址：0x1e5a98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_STORE_CTX * X509_STORE_CTX_new(void)

{
  X509_STORE_CTX *__s;

  __s = CRYPTO_malloc(0x88,"x509_vfy.c",0x920);
  if (__s == (X509_STORE_CTX *)0x0) {
    ERR_put_error(0xb,0x8e,0x41,"x509_vfy.c",0x922);
  }
  else {
    memset(__s,0,0x88);
  }
  return __s;
}
