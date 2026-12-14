// 功能：实现 SSL_use_PrivateKey：处理相关业务逻辑；调用 ERR_put_error、FUN_0002f074、X509_get0_pubkey、EVP_PKEY_copy_parameters、ERR_clear_error，使用字符串 "ssl/ssl_rsa.c"，并访问全局量 LAB_0003894c，根据条件分支处理。
// 名称：SSL_use_PrivateKey
// 地址：0x388f0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_use_PrivateKey(SSL *ssl,EVP_PKEY *pkey)

{
  int iVar1;
  EVP_PKEY *to;
  RSA *r;
  int *piVar2;
  int local_1c [2];

  if (pkey == (EVP_PKEY *)0x0) {
    ERR_put_error(0x14,0xc9,0x43,"ssl/ssl_rsa.c",0xed);
    return 0;
  }
  piVar2 = (int *)ssl[2].error;
  iVar1 = FUN_0002f074(pkey,local_1c);
  if (iVar1 == 0) {
    ERR_put_error(0x14,0xc1,0xf7,"ssl/ssl_rsa.c",0x85);
    return 0;
  }
  if (piVar2[local_1c[0] * 5 + 5] != 0) {
    to = (EVP_PKEY *)X509_get0_pubkey();
    if (to == (EVP_PKEY *)0x0) {
      ERR_put_error(0x14,0xc1,0x41,"ssl/ssl_rsa.c",0x8d);
      return 0;
    }
    EVP_PKEY_copy_parameters(to,pkey);
    ERR_clear_error();
    iVar1 = EVP_PKEY_id(pkey);
    if (iVar1 == 6) {
      r = (RSA *)EVP_PKEY_get0_RSA(pkey);
      iVar1 = RSA_flags(r);
      if (iVar1 << 0x1f < 0) goto LAB_0003894c;
    }
    iVar1 = X509_check_private_key((X509 *)piVar2[local_1c[0] * 5 + 5],pkey);
    if (iVar1 == 0) {
      X509_free((X509 *)piVar2[local_1c[0] * 5 + 5]);
      piVar2[local_1c[0] * 5 + 5] = 0;
      return 0;
    }
  }
LAB_0003894c:
  EVP_PKEY_free((EVP_PKEY *)piVar2[local_1c[0] * 5 + 6]);
  EVP_PKEY_up_ref(pkey);
  piVar2[local_1c[0] * 5 + 6] = (int)pkey;
  *piVar2 = (int)(piVar2 + local_1c[0] * 5 + 5);
  return 1;
}
