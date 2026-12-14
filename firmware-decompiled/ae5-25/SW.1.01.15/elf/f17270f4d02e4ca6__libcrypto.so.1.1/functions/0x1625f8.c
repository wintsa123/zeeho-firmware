// 功能：实现 X509_CRL_add0_revoked：设置、写入或发送数据；调用 OPENSSL_sk_new、OPENSSL_sk_push、ERR_put_error，使用字符串 "crypto/x509/x_crl.c"，并访问全局量 LAB_00162048_1，根据条件分支处理。
// 名称：X509_CRL_add0_revoked
// 地址：0x1625f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_CRL_add0_revoked(X509_CRL *crl,X509_REVOKED *rev)

{
  ISSUING_DIST_POINT *pIVar1;
  int iVar2;

  pIVar1 = crl->idp;
  if (pIVar1 == (ISSUING_DIST_POINT *)0x0) {
    pIVar1 = (ISSUING_DIST_POINT *)OPENSSL_sk_new(&LAB_00162048_1);
    crl->idp = pIVar1;
    if (pIVar1 == (ISSUING_DIST_POINT *)0x0) goto LAB_00162622;
  }
  iVar2 = OPENSSL_sk_push(pIVar1,rev);
  if (iVar2 != 0) {
    crl->base_crl_number = (ASN1_INTEGER *)0x1;
    return 1;
  }
LAB_00162622:
  ERR_put_error(0xd,0xa9,0x41,"crypto/x509/x_crl.c",0x13d);
  return 0;
}
