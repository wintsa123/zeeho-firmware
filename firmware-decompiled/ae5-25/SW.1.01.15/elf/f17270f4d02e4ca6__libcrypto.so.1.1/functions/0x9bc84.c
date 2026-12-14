// 功能：实现 CMS_RecipientInfo_ktri_get0_signer_id：查询、读取或获取所需数据；调用 ERR_put_error，使用字符串 "crypto/cms/cms_env.c"，根据条件分支处理。
// 名称：CMS_RecipientInfo_ktri_get0_signer_id
// 地址：0x9bc84
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_RecipientInfo_ktri_get0_signer_id
              (CMS_RecipientInfo *ri,ASN1_OCTET_STRING **keyid,X509_NAME **issuer,ASN1_INTEGER **sno
              )

{
  int *piVar1;
  int iVar2;

  if (*(int *)ri != 0) {
    ERR_put_error(0x2e,0x8f,0x7c,"crypto/cms/cms_env.c",0x104);
    return 0;
  }
  piVar1 = *(int **)(*(int *)(ri + 4) + 4);
  if (*piVar1 == 0) {
    if (issuer != (X509_NAME **)0x0) {
      *issuer = *(X509_NAME **)piVar1[1];
    }
    if (sno == (ASN1_INTEGER **)0x0) {
      return 1;
    }
    iVar2 = 1;
    *sno = *(ASN1_INTEGER **)(piVar1[1] + 4);
  }
  else {
    if (*piVar1 == 1) {
      if (keyid == (ASN1_OCTET_STRING **)0x0) {
        return 1;
      }
      *keyid = (ASN1_OCTET_STRING *)piVar1[1];
      return 1;
    }
    iVar2 = 0;
  }
  return iVar2;
}
