// 功能：实现 EVP_PKEY_set_type_str：设置、写入或发送数据；调用 ENGINE_finish、EVP_PKEY_asn1_find、EVP_PKEY_asn1_find_str、ERR_put_error，使用字符串 "p_lib.c"，并访问全局量 LAB_001d3850，根据条件分支处理。
// 名称：EVP_PKEY_set_type_str
// 地址：0x1d37c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_set_type_str(EVP_PKEY *pkey,char *str,int len)

{
  EVP_PKEY_ASN1_METHOD *pEVar1;
  int iVar2;
  code *pcVar3;
  ENGINE *local_1c [2];

  local_1c[0] = (ENGINE *)0x0;
  if (pkey == (EVP_PKEY *)0x0) goto joined_r0x001d37f6;
  if ((pkey->pkey).ptr == (char *)0x0) {
    if (pkey->save_type == 0) goto LAB_001d3850;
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
    if (pkey->save_type != 0) goto joined_r0x001d37f6;
LAB_001d3850:
    if (pkey->ameth != (EVP_PKEY_ASN1_METHOD *)0x0) {
      return 1;
    }
  }
  if (pkey->engine != (ENGINE *)0x0) {
    ENGINE_finish(pkey->engine);
    pkey->engine = (ENGINE *)0x0;
  }
joined_r0x001d37f6:
  if (str == (char *)0x0) {
    pEVar1 = EVP_PKEY_asn1_find(local_1c,0);
  }
  else {
    pEVar1 = EVP_PKEY_asn1_find_str(local_1c,str,len);
  }
  if (pkey == (EVP_PKEY *)0x0) {
    if (local_1c[0] != (ENGINE *)0x0) {
      ENGINE_finish(local_1c[0]);
    }
    if (pEVar1 != (EVP_PKEY_ASN1_METHOD *)0x0) {
      return 1;
    }
  }
  else if (pEVar1 != (EVP_PKEY_ASN1_METHOD *)0x0) {
    iVar2 = *(int *)pEVar1;
    pkey->ameth = pEVar1;
    pkey->type = iVar2;
    pkey->engine = local_1c[0];
    pkey->save_type = 0;
    return 1;
  }
  ERR_put_error(6,0x9e,0x9c,"p_lib.c",0xef);
  return 0;
}
