// 功能：功能未能确认；可见对 EVP_sha1、X509_pubkey_digest 的调用。
// 名称：OCSP_RESPID_match
// 地址：0x124374
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool OCSP_RESPID_match(int *param_1,X509 *param_2)

{
  X509_NAME *b;
  int iVar1;
  EVP_MD *type;
  void *__s1;
  X509_NAME *a;
  uchar auStack_24 [20];

  if (*param_1 == 1) {
    if (param_1[1] != 0) {
      type = EVP_sha1();
      iVar1 = X509_pubkey_digest(param_2,type,auStack_24,(uint *)0x0);
      if ((iVar1 != 0) && (iVar1 = ASN1_STRING_length((ASN1_STRING *)param_1[1]), iVar1 == 0x14)) {
        __s1 = (void *)ASN1_STRING_get0_data(param_1[1]);
        iVar1 = memcmp(__s1,auStack_24,0x14);
        return iVar1 == 0;
      }
    }
  }
  else if (*param_1 == 0) {
    a = (X509_NAME *)param_1[1];
    if (a == (X509_NAME *)0x0) {
      return false;
    }
    b = X509_get_subject_name(param_2);
    iVar1 = X509_NAME_cmp(a,b);
    return iVar1 == 0;
  }
  return false;
}
