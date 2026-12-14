// 功能：实现 X509_REQ_to_X509：处理相关业务逻辑；调用 X509_new、ERR_put_error、OPENSSL_sk_num、ASN1_INTEGER_new、ASN1_INTEGER_set，使用字符串 "crypto/x509/x509_r2x.c"，并访问全局量 LAB_0015c49a，根据条件分支处理。
// 名称：X509_REQ_to_X509
// 地址：0x15c410
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509 * X509_REQ_to_X509(X509_REQ *r,int days,EVP_PKEY *pkey)

{
  X509 *x;
  int iVar1;
  X509_CINF *a;
  X509_NAME *name;
  ASN1_TIME *pAVar2;
  EVP_PKEY *pkey_00;
  EVP_MD *md;

  x = X509_new();
  if (x == (X509 *)0x0) {
    ERR_put_error(0xb,0x7b,0x41,"crypto/x509/x509_r2x.c",0x1c);
    return (X509 *)0x0;
  }
  iVar1 = OPENSSL_sk_num(r[1].signature);
  if (iVar1 != 0) {
    a = (X509_CINF *)ASN1_INTEGER_new();
    x->cert_info = a;
    if ((a == (X509_CINF *)0x0) || (iVar1 = ASN1_INTEGER_set((ASN1_INTEGER *)a,2), iVar1 == 0))
    goto LAB_0015c49a;
  }
  name = (X509_NAME *)X509_REQ_get_subject_name(r);
  iVar1 = X509_set_subject_name(x,name);
  if (((iVar1 != 0) &&
      (((iVar1 = X509_set_issuer_name(x,name), iVar1 != 0 &&
        (pAVar2 = X509_gmtime_adj((ASN1_TIME *)x->ex_pathlen,0), pAVar2 != (ASN1_TIME *)0x0)) &&
       (pAVar2 = X509_gmtime_adj((ASN1_TIME *)x->ex_pcpathlen,days * 0x15180),
       pAVar2 != (ASN1_TIME *)0x0)))) &&
     ((pkey_00 = (EVP_PKEY *)X509_REQ_get0_pubkey(r), pkey_00 != (EVP_PKEY *)0x0 &&
      (iVar1 = X509_set_pubkey(x,pkey_00), iVar1 != 0)))) {
    md = EVP_md5();
    iVar1 = X509_sign(x,pkey,md);
    if (iVar1 != 0) {
      return x;
    }
  }
LAB_0015c49a:
  X509_free(x);
  return (X509 *)0x0;
}
