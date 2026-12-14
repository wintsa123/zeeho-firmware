// 功能：实现 EVP_PKEY_set_type：设置、写入或发送数据；调用 EVP_PKEY_asn1_find、ENGINE_finish、ERR_put_error，使用字符串 "p_lib.c"，并访问全局量 LAB_001d37a8，根据条件分支处理。
// 名称：EVP_PKEY_set_type
// 地址：0x1d3724
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_set_type(EVP_PKEY *pkey,int type)

{
  EVP_PKEY_ASN1_METHOD *pEVar1;
  int iVar2;
  code *pcVar3;
  ENGINE *local_14;

  local_14 = (ENGINE *)0x0;
  if (pkey == (EVP_PKEY *)0x0) {
    pEVar1 = EVP_PKEY_asn1_find(&local_14,type);
    if (local_14 != (ENGINE *)0x0) {
      ENGINE_finish(local_14);
    }
    if (pEVar1 != (EVP_PKEY_ASN1_METHOD *)0x0) {
      return 1;
    }
    goto LAB_001d37a8;
  }
  if ((pkey->pkey).ptr == (char *)0x0) {
    if (type == pkey->save_type) goto LAB_001d37a0;
LAB_001d3778:
    if (pkey->engine != (ENGINE *)0x0) {
      ENGINE_finish(pkey->engine);
      pkey->engine = (ENGINE *)0x0;
    }
  }
  else {
    if ((pkey->ameth != (EVP_PKEY_ASN1_METHOD *)0x0) &&
       (pcVar3 = *(code **)(pkey->ameth + 0x54), pcVar3 != (code *)0x0)) {
      (*pcVar3)();
      (pkey->pkey).ptr = (char *)0x0;
    }
    if (pkey->engine != (ENGINE *)0x0) {
      ENGINE_finish(pkey->engine);
      pkey->engine = (ENGINE *)0x0;
    }
    if (type == pkey->save_type) {
LAB_001d37a0:
      if (pkey->ameth != (EVP_PKEY_ASN1_METHOD *)0x0) {
        return 1;
      }
      goto LAB_001d3778;
    }
  }
  pEVar1 = EVP_PKEY_asn1_find(&local_14,type);
  if (pEVar1 != (EVP_PKEY_ASN1_METHOD *)0x0) {
    iVar2 = *(int *)pEVar1;
    pkey->ameth = pEVar1;
    pkey->type = iVar2;
    pkey->save_type = type;
    pkey->engine = local_14;
    return 1;
  }
LAB_001d37a8:
  ERR_put_error(6,0x9e,0x9c,"p_lib.c",0xef);
  return 0;
}
