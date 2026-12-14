// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 PKCS7_SIGNER_INFO_get0_algs、OBJ_obj2nid、EVP_PKEY_id、OBJ_find_sigid_by_algs、OBJ_nid2obj，按多分支选择处理路径，返回处理结果。
// 名称：FUN_002078cc
// 地址：0x2078cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002078cc(EVP_PKEY *param_1,undefined4 param_2,int param_3,PKCS7_SIGNER_INFO *param_4)

{
  int iVar1;
  int iVar2;
  ASN1_OBJECT *pAVar3;
  int local_24;
  X509_ALGOR *local_20;
  X509_ALGOR *local_1c [2];

  switch(param_2) {
  case 1:
    if (param_3 != 0) {
      return param_2;
    }
    PKCS7_SIGNER_INFO_get0_algs(param_4,(EVP_PKEY **)0x0,&local_20,local_1c);
    if (((local_20 != (X509_ALGOR *)0x0) && (local_20->algorithm != (ASN1_OBJECT *)0x0)) &&
       (iVar1 = OBJ_obj2nid(local_20->algorithm), iVar1 != 0)) {
      iVar2 = EVP_PKEY_id(param_1);
      iVar1 = OBJ_find_sigid_by_algs(&local_24,iVar1,iVar2);
      if (iVar1 != 0) {
        pAVar3 = OBJ_nid2obj(local_24);
        X509_ALGOR_set0(local_1c[0],pAVar3,-1,(void *)0x0);
        return param_2;
      }
    }
    break;
  default:
    return 0xfffffffe;
  case 3:
    param_4->version = (ASN1_INTEGER *)0x2a0;
    return 2;
  case 5:
    if (param_3 != 0) {
      return 1;
    }
    CMS_SignerInfo_get0_algs
              ((CMS_SignerInfo *)param_4,(EVP_PKEY **)0x0,(X509 **)0x0,&local_20,local_1c);
    if (((local_20 != (X509_ALGOR *)0x0) && (local_20->algorithm != (ASN1_OBJECT *)0x0)) &&
       (iVar1 = OBJ_obj2nid(local_20->algorithm), iVar1 != 0)) {
      iVar2 = EVP_PKEY_id(param_1);
      iVar1 = OBJ_find_sigid_by_algs(&local_24,iVar1,iVar2);
      if (iVar1 != 0) {
        pAVar3 = OBJ_nid2obj(local_24);
        X509_ALGOR_set0(local_1c[0],pAVar3,-1,(void *)0x0);
        return 1;
      }
    }
    break;
  case 8:
    param_4->version = (ASN1_INTEGER *)0xffffffff;
    return 1;
  }
  return 0xffffffff;
}
