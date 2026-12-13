// 功能：功能未能确认；可见对 X509_ALGOR_new、OBJ_nid2obj 的调用。
// 名称：CMS_add_simple_smimecap
// 地址：0x9f3ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_add_simple_smimecap(stack_st_X509_ALGOR **algs,int algnid,int keysize)

{
  ASN1_STRING *a;
  int iVar1;
  X509_ALGOR *alg;
  ASN1_OBJECT *aobj;
  stack_st_X509_ALGOR *psVar2;

  if (keysize < 1) {
    alg = X509_ALGOR_new();
    a = (ASN1_STRING *)0x0;
    if (alg == (X509_ALGOR *)0x0) goto LAB_0009f432;
    a = (ASN1_INTEGER *)0x0;
    aobj = OBJ_nid2obj(algnid);
    iVar1 = -1;
  }
  else {
    a = ASN1_INTEGER_new();
    if (a == (ASN1_INTEGER *)0x0) {
      return 0;
    }
    iVar1 = ASN1_INTEGER_set(a,keysize);
    if (iVar1 == 0) {
      return 0;
    }
    alg = X509_ALGOR_new();
    if (alg == (X509_ALGOR *)0x0) {
LAB_0009f432:
      ASN1_INTEGER_free(a);
      return 0;
    }
    aobj = OBJ_nid2obj(algnid);
    iVar1 = 2;
  }
  X509_ALGOR_set0(alg,aobj,iVar1,a);
  psVar2 = *algs;
  if (psVar2 == (stack_st_X509_ALGOR *)0x0) {
    psVar2 = (stack_st_X509_ALGOR *)OPENSSL_sk_new_null();
    *algs = psVar2;
    if (psVar2 == (stack_st_X509_ALGOR *)0x0) goto LAB_0009f460;
  }
  iVar1 = OPENSSL_sk_push(psVar2,alg);
  if (iVar1 != 0) {
    return 1;
  }
LAB_0009f460:
  X509_ALGOR_free(alg);
  return 0;
}
