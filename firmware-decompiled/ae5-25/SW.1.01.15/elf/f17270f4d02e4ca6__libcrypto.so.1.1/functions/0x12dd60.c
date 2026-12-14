// 功能：实现 PKCS7_set_signed_attributes：设置、写入或发送数据；调用 OPENSSL_sk_pop_free、OPENSSL_sk_dup、OPENSSL_sk_num、OPENSSL_sk_value、X509_ATTRIBUTE_dup，根据条件分支处理，包含循环遍历，返回处理结果。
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
