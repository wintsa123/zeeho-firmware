// 功能：功能未能确认；可见对 OPENSSL_sk_pop_free、OPENSSL_sk_dup 的调用。
// 名称：PKCS7_set_signed_attributes
// 地址：0x12dd60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS7_set_signed_attributes(PKCS7_SIGNER_INFO *p7si,stack_st_X509_ATTRIBUTE *sk)

{
  int iVar1;
  stack_st_X509_ATTRIBUTE *psVar2;
  X509_ATTRIBUTE *pXVar3;
  int iVar4;

  OPENSSL_sk_pop_free(p7si->auth_attr,X509_ATTRIBUTE_free + 1);
  psVar2 = (stack_st_X509_ATTRIBUTE *)OPENSSL_sk_dup(sk);
  p7si->auth_attr = psVar2;
  iVar1 = 0;
  while( true ) {
    if (psVar2 == (stack_st_X509_ATTRIBUTE *)0x0) {
      return 0;
    }
    iVar4 = OPENSSL_sk_num(sk);
    if (iVar4 <= iVar1) break;
    psVar2 = p7si->auth_attr;
    pXVar3 = (X509_ATTRIBUTE *)OPENSSL_sk_value(sk,iVar1);
    pXVar3 = X509_ATTRIBUTE_dup(pXVar3);
    psVar2 = (stack_st_X509_ATTRIBUTE *)OPENSSL_sk_set(psVar2,iVar1,pXVar3);
    iVar1 = iVar1 + 1;
  }
  return 1;
}
