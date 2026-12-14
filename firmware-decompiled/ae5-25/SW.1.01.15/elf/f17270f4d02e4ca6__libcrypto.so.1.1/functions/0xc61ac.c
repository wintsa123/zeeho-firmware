// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC_KEY_get0_group、ERR_put_error、EC_GROUP_get_asn1_flag、EC_GROUP_get_curve_name、ASN1_STRING_new，使用字符串 "crypto/ec/ec_ameth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c61ac
// 地址：0xc61ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000c61ac(undefined4 *param_1,undefined4 *param_2,EC_KEY *param_3)

{
  EC_GROUP *group;
  int iVar1;
  ASN1_STRING *a;
  undefined4 uVar2;
  ASN1_OBJECT *pAVar3;

  if ((param_3 == (EC_KEY *)0x0) || (group = EC_KEY_get0_group(param_3), group == (EC_GROUP *)0x0))
  {
    ERR_put_error(0x10,0xdf,0x7c,"crypto/ec/ec_ameth.c",0x1f);
    return 0;
  }
  iVar1 = EC_GROUP_get_asn1_flag(group);
  if ((iVar1 == 0) || (iVar1 = EC_GROUP_get_curve_name(group), iVar1 == 0)) {
    a = ASN1_STRING_new();
    uVar2 = 0;
    if (a != (ASN1_STRING *)0x0) {
      iVar1 = i2d_ECParameters(param_3,&a->data);
      a->length = iVar1;
      if (iVar1 < 1) {
        ASN1_STRING_free(a);
        ERR_put_error(0x10,0xdf,0x10,"crypto/ec/ec_ameth.c",0x31);
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
        *param_2 = a;
        *param_1 = 0x10;
      }
    }
  }
  else {
    pAVar3 = OBJ_nid2obj(iVar1);
    *param_2 = pAVar3;
    uVar2 = 1;
    *param_1 = 6;
  }
  return uVar2;
}
