// 功能：实现 CMS_digest_verify：检查条件或比较数据并返回判断结果；调用 CMS_get0_type、OBJ_obj2nid、ERR_put_error、CMS_get0_content、CMS_dataInit，使用字符串 "crypto/cms/cms_smime.c"，根据条件分支处理，包含循环遍历。
// 名称：CMS_digest_verify
// 地址：0x9fbc0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_digest_verify(CMS_ContentInfo *cms,BIO *dcont,BIO *out,uint flags)

{
  ASN1_OBJECT *o;
  int iVar1;
  BIO *a;
  int iVar2;
  BIO *pBVar3;
  ASN1_OCTET_STRING **ppAVar4;

  o = CMS_get0_type(cms);
  iVar1 = OBJ_obj2nid(o);
  if (iVar1 != 0x19) {
    ERR_put_error(0x2e,0x76,0x90,"crypto/cms/cms_smime.c",0x8b);
    return 0;
  }
  if ((dcont == (BIO *)0x0) &&
     ((ppAVar4 = CMS_get0_content(cms), ppAVar4 == (ASN1_OCTET_STRING **)0x0 ||
      (*ppAVar4 == (ASN1_OCTET_STRING *)0x0)))) {
    iVar1 = 0;
    ERR_put_error(0x2e,99,0x7f,"crypto/cms/cms_smime.c",0x52);
  }
  else {
    a = CMS_dataInit(cms,dcont);
    if (a == (BIO *)0x0) {
      return 0;
    }
    iVar2 = FUN_0009fa74(out,a,flags);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_0009b590(cms,a,1);
    }
    if (dcont == (BIO *)0x0) {
      BIO_free_all(a);
    }
    else {
      do {
        pBVar3 = BIO_pop(a);
        BIO_free(a);
        a = pBVar3;
      } while (pBVar3 != (BIO *)0x0 && dcont != pBVar3);
    }
  }
  return iVar1;
}
