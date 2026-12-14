// 功能：实现 X509_issuer_and_serial_hash：处理相关业务逻辑；调用 EVP_MD_CTX_new、X509_NAME_oneline、EVP_md5、EVP_DigestInit_ex、strlen，操作全局量 LAB_0015ad1c，根据条件分支处理，返回处理结果。
// 名称：X509_issuer_and_serial_hash
// 地址：0x15acf0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong X509_issuer_and_serial_hash(X509 *a)

{
  EVP_MD_CTX *ctx;
  char *__s;
  EVP_MD *type;
  int iVar1;
  size_t cnt;
  ulong uVar2;
  ulong local_20 [4];

  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx != (EVP_MD_CTX *)0x0) {
    __s = X509_NAME_oneline((X509_NAME *)(a->ex_data).dummy,(char *)0x0,0);
    type = EVP_md5();
    iVar1 = EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0);
    if (iVar1 != 0) {
      cnt = strlen(__s);
      iVar1 = EVP_DigestUpdate(ctx,__s,cnt);
      if (iVar1 != 0) {
        CRYPTO_free(__s);
        iVar1 = EVP_DigestUpdate(ctx,(void *)a->valid,(size_t)a->sig_alg);
        if ((iVar1 != 0) &&
           (iVar1 = EVP_DigestFinal_ex(ctx,(uchar *)local_20,(uint *)0x0), iVar1 != 0)) {
          uVar2 = local_20[0];
          goto LAB_0015ad1c;
        }
      }
    }
  }
  uVar2 = 0;
LAB_0015ad1c:
  EVP_MD_CTX_free(ctx);
  return uVar2;
}
