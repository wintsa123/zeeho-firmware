// 功能：实现 X509_get_pubkey_parameters：查询、读取或获取所需数据；调用 EVP_PKEY_missing_parameters、OPENSSL_sk_num、OPENSSL_sk_value、X509_get0_pubkey、ERR_put_error，使用字符串 "crypto/x509/x509_vfy.c"，根据条件分支处理，包含循环遍历。
// 名称：X509_get_pubkey_parameters
// 地址：0x15e874
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_get_pubkey_parameters(EVP_PKEY *pkey,stack_st_X509 *chain)

{
  int iVar1;
  int iVar2;
  EVP_PKEY *to;
  EVP_PKEY *pkey_00;

  if ((pkey == (EVP_PKEY *)0x0) || (iVar1 = EVP_PKEY_missing_parameters(pkey), iVar1 != 0)) {
    pkey_00 = (EVP_PKEY *)0x0;
    for (iVar1 = 0; iVar2 = OPENSSL_sk_num(chain), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      OPENSSL_sk_value(chain,iVar1);
      pkey_00 = (EVP_PKEY *)X509_get0_pubkey();
      if (pkey_00 == (EVP_PKEY *)0x0) {
        ERR_put_error(0xb,0x6e,0x6c,"crypto/x509/x509_vfy.c",0x763);
        return 0;
      }
      iVar2 = EVP_PKEY_missing_parameters(pkey_00);
      if (iVar2 == 0) goto joined_r0x0015e8b4;
    }
    if (pkey_00 == (EVP_PKEY *)0x0) {
      ERR_put_error(0xb,0x6e,0x6b,"crypto/x509/x509_vfy.c",0x76b);
      return 0;
    }
joined_r0x0015e8b4:
    while (iVar1 != 0) {
      iVar1 = iVar1 + -1;
      OPENSSL_sk_value(chain,iVar1);
      to = (EVP_PKEY *)X509_get0_pubkey();
      EVP_PKEY_copy_parameters(to,pkey_00);
    }
    if (pkey != (EVP_PKEY *)0x0) {
      EVP_PKEY_copy_parameters(pkey,pkey_00);
    }
  }
  return 1;
}
