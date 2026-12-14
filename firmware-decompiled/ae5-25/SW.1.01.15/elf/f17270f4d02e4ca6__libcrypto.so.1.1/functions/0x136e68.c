// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_type、X509_ALGOR_new、X509_ALGOR_set_md、ASN1_item_pack、OBJ_nid2obj，操作全局量 LAB_00136ed2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00136e68
// 地址：0x136e68
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00136e68(int *param_1,EVP_MD *param_2)

{
  int iVar1;
  ASN1_STRING *pAVar2;
  X509_ALGOR *alg;
  ASN1_OBJECT *aobj;
  X509_ALGOR *alg_00;
  ASN1_OCTET_STRING *local_1c [2];

  alg_00 = (X509_ALGOR *)0x0;
  *param_1 = 0;
  local_1c[0] = (ASN1_STRING *)0x0;
  if ((param_2 == (EVP_MD *)0x0) || (iVar1 = EVP_MD_type(param_2), iVar1 == 0x40)) {
    return true;
  }
  iVar1 = EVP_MD_type(param_2);
  if (iVar1 != 0x40) {
    alg_00 = X509_ALGOR_new();
    if (alg_00 == (X509_ALGOR *)0x0) goto LAB_00136ed2;
    X509_ALGOR_set_md(alg_00,param_2);
  }
  pAVar2 = ASN1_item_pack(alg_00,(ASN1_ITEM *)X509_ALGOR_it,local_1c);
  if (pAVar2 != (ASN1_STRING *)0x0) {
    alg = X509_ALGOR_new();
    *param_1 = (int)alg;
    if (alg != (X509_ALGOR *)0x0) {
      aobj = OBJ_nid2obj(0x38f);
      X509_ALGOR_set0(alg,aobj,0x10,local_1c[0]);
      local_1c[0] = (ASN1_STRING *)0x0;
    }
  }
LAB_00136ed2:
  ASN1_STRING_free(local_1c[0]);
  X509_ALGOR_free(alg_00);
  return *param_1 != 0;
}
