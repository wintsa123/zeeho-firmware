// 功能：实现 CMS_sign：转换、编码或序列化数据；调用 CMS_ContentInfo_new、CMS_SignedData_init、OBJ_nid2obj、CMS_set1_eContentType、CMS_add1_signer，使用字符串 "crypto/cms/cms_smime.c"，并访问全局量 LAB_000a09f8，根据条件分支处理。
// 名称：CMS_sign
// 地址：0xa0968
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_ContentInfo * CMS_sign(X509 *signcert,EVP_PKEY *pkey,stack_st_X509 *certs,BIO *data,uint flags)

{
  CMS_ContentInfo *cms;
  int iVar1;
  CMS_SignerInfo *pCVar2;
  X509 *cert;
  int iVar3;
  ASN1_OBJECT *oid;

  cms = CMS_ContentInfo_new();
  if ((cms != (CMS_ContentInfo *)0x0) && (iVar1 = CMS_SignedData_init(cms), iVar1 != 0)) {
    if ((int)(flags << 0xc) < 0) {
      oid = OBJ_nid2obj(0x313);
      iVar1 = CMS_set1_eContentType(cms,oid);
      if (iVar1 == 0) goto LAB_000a09f8;
    }
    if ((pkey != (EVP_PKEY *)0x0) &&
       (pCVar2 = CMS_add1_signer(cms,signcert,pkey,(EVP_MD *)0x0,flags),
       pCVar2 == (CMS_SignerInfo *)0x0)) {
      ERR_put_error(0x2e,0x94,99,"crypto/cms/cms_smime.c",0x1c3);
      goto LAB_000a09f8;
    }
    iVar1 = 0;
    do {
      iVar3 = OPENSSL_sk_num(certs);
      if (iVar3 <= iVar1) {
        if ((flags & 0x40) == 0) {
          CMS_set_detached(cms,0);
        }
        if ((flags & 0x5000) != 0) {
          return cms;
        }
        iVar1 = CMS_final(cms,data,(BIO *)0x0,flags);
        if (iVar1 != 0) {
          return cms;
        }
        goto LAB_000a09f8;
      }
      cert = (X509 *)OPENSSL_sk_value(certs,iVar1);
      iVar3 = CMS_add1_cert(cms,cert);
      iVar1 = iVar1 + 1;
    } while (iVar3 != 0);
  }
  ERR_put_error(0x2e,0x94,0x41,"crypto/cms/cms_smime.c",0x1d7);
LAB_000a09f8:
  CMS_ContentInfo_free(cms);
  return (CMS_ContentInfo *)0x0;
}
