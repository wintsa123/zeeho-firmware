// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strcmp、s2i_ASN1_OCTET_STRING、ASN1_STRING_type_new、ERR_put_error、EVP_sha1，使用字符串 "hash"，并访问全局量 LAB_001ebfc0，根据条件分支处理。
// 名称：FUN_001ebf38
// 地址：0x1ebf38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_STRING * FUN_001ebf38(X509V3_EXT_METHOD *param_1,X509V3_CTX *param_2,char *param_3)

{
  int iVar1;
  ASN1_STRING *str;
  EVP_MD *type;
  ASN1_OCTET_STRING *pAVar2;
  ASN1_BIT_STRING *pAVar3;
  uchar *data;
  size_t count;
  uint local_5c;
  uchar auStack_58 [68];

  iVar1 = strcmp(param_3,"hash");
  if (iVar1 != 0) {
    pAVar2 = s2i_ASN1_OCTET_STRING(param_1,param_2,param_3);
    return pAVar2;
  }
  str = ASN1_STRING_type_new(4);
  if (str == (ASN1_STRING *)0x0) {
    ERR_put_error(0x22,0x73,0x41,"v3_skey.c",0x72);
    return (ASN1_STRING *)0x0;
  }
  if (param_2 == (X509V3_CTX *)0x0) {
LAB_001ebfc0:
    iVar1 = 0x7a;
  }
  else {
    if (param_2->flags == 1) {
      return str;
    }
    if (param_2->subject_req == (X509_REQ *)0x0) {
      if (param_2->subject_cert == (X509 *)0x0) goto LAB_001ebfc0;
      pAVar3 = param_2->subject_cert->cert_info->key->public_key;
    }
    else {
      pAVar3 = param_2->subject_req->req_info->pubkey->public_key;
    }
    if (pAVar3 != (ASN1_BIT_STRING *)0x0) {
      data = pAVar3->data;
      count = pAVar3->length;
      type = EVP_sha1();
      iVar1 = EVP_Digest(data,count,auStack_58,&local_5c,type,(ENGINE *)0x0);
      if (iVar1 != 0) {
        iVar1 = ASN1_STRING_set(str,auStack_58,local_5c);
        if (iVar1 != 0) {
          return str;
        }
        ERR_put_error(0x22,0x73,0x41,"v3_skey.c",0x8d);
      }
      goto LAB_001ebfd2;
    }
    iVar1 = 0x84;
  }
  ERR_put_error(0x22,0x73,0x72,"v3_skey.c",iVar1);
LAB_001ebfd2:
  ASN1_STRING_free(str);
  return (ASN1_STRING *)0x0;
}
