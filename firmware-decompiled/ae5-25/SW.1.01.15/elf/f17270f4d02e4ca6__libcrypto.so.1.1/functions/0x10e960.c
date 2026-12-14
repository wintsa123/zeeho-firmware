// 功能：实现 EVP_PKEY_new_raw_private_key：初始化、分配或创建对象并建立所需关联；调用 EVP_PKEY_new、ENGINE_finish、EVP_PKEY_asn1_find、ERR_put_error、EVP_PKEY_free，使用字符串 "crypto/evp/p_lib.c"，并访问全局量 LAB_0010ea08，根据条件分支处理。
// 名称：EVP_PKEY_new_raw_private_key
// 地址：0x10e960
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY *
EVP_PKEY_new_raw_private_key(int param_1,ENGINE *param_2,undefined4 param_3,undefined4 param_4)

{
  EVP_PKEY *pkey;
  EVP_PKEY_ASN1_METHOD *pEVar1;
  int iVar2;
  code *pcVar3;
  ENGINE **pe;
  ENGINE *local_24 [2];

  pkey = EVP_PKEY_new();
  if (pkey != (EVP_PKEY *)0x0) {
    pe = (ENGINE **)0x0;
    if (param_2 == (ENGINE *)0x0) {
      pe = local_24;
    }
    local_24[0] = param_2;
    if (pkey->save_parameters != 0) {
      if ((pkey->ameth != (EVP_PKEY_ASN1_METHOD *)0x0) &&
         (pcVar3 = *(code **)(pkey->ameth + 0x58), pcVar3 != (code *)0x0)) {
        (*pcVar3)(pkey);
        pkey->save_parameters = 0;
      }
      ENGINE_finish(pkey->engine);
      pkey->engine = (ENGINE *)0x0;
      ENGINE_finish((ENGINE *)(pkey->pkey).rsa);
      (pkey->pkey).ptr = (char *)0x0;
    }
    if ((param_1 != pkey->save_type) ||
       (pEVar1 = pkey->ameth, pEVar1 == (EVP_PKEY_ASN1_METHOD *)0x0)) {
      ENGINE_finish(pkey->engine);
      pkey->engine = (ENGINE *)0x0;
      ENGINE_finish((ENGINE *)(pkey->pkey).rsa);
      (pkey->pkey).ptr = (char *)0x0;
      pEVar1 = EVP_PKEY_asn1_find(pe,param_1);
      if (pEVar1 == (EVP_PKEY_ASN1_METHOD *)0x0) {
        ERR_put_error(6,0x9e,0x9c,"crypto/evp/p_lib.c",0xd2);
        goto LAB_0010ea08;
      }
      iVar2 = *(int *)pEVar1;
      pkey->ameth = pEVar1;
      pkey->engine = local_24[0];
      pkey->type = iVar2;
      pkey->save_type = param_1;
    }
    if (*(code **)(pEVar1 + 0x80) == (code *)0x0) {
      ERR_put_error(6,0xbf,0x96,"crypto/evp/p_lib.c",0xec);
    }
    else {
      iVar2 = (**(code **)(pEVar1 + 0x80))(pkey,param_3,param_4);
      if (iVar2 != 0) {
        return pkey;
      }
      ERR_put_error(6,0xbf,0xb4,"crypto/evp/p_lib.c",0xf2);
    }
  }
LAB_0010ea08:
  EVP_PKEY_free(pkey);
  return (EVP_PKEY *)0x0;
}
