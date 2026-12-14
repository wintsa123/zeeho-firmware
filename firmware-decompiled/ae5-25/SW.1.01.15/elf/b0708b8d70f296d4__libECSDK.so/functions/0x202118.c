// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 d2i_ECParameters、ERR_put_error、EC_KEY_new、OBJ_obj2nid、EC_GROUP_new_by_curve_name，使用字符串 "ec_ameth.c"，并访问全局量 LAB_00202150，根据条件分支处理。
// 名称：FUN_00202118
// 地址：0x202118
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_KEY * FUN_00202118(int param_1,ASN1_OBJECT *param_2)

{
  EC_KEY *pEVar1;
  int iVar2;
  EC_GROUP *group;
  EC_KEY *pEVar3;
  uchar *local_14;

  if (param_1 == 0x10) {
    local_14 = (uchar *)param_2->nid;
    pEVar1 = d2i_ECParameters((EC_KEY **)0x0,&local_14,(long)param_2->sn);
    if (pEVar1 != (EC_KEY *)0x0) {
      return pEVar1;
    }
    ERR_put_error(0x10,0xdc,0x8e,"ec_ameth.c",0x9a);
    pEVar1 = (EC_KEY *)0x0;
    group = (EC_GROUP *)0x0;
  }
  else if (param_1 == 6) {
    pEVar1 = EC_KEY_new();
    if (pEVar1 == (EC_KEY *)0x0) {
      ERR_put_error(0x10,0xdc,0x41,"ec_ameth.c",0xa4);
      group = (EC_GROUP *)0x0;
    }
    else {
      iVar2 = OBJ_obj2nid(param_2);
      group = EC_GROUP_new_by_curve_name(iVar2);
      if (group != (EC_GROUP *)0x0) {
        EC_GROUP_set_asn1_flag(group,1);
        iVar2 = EC_KEY_set_group(pEVar1,group);
        pEVar3 = pEVar1;
        if (iVar2 != 0) goto LAB_00202150;
      }
    }
  }
  else {
    group = (EC_GROUP *)0x0;
    pEVar1 = (EC_KEY *)0x0;
    ERR_put_error(0x10,0xdc,0x8e,"ec_ameth.c",0xaf);
  }
  pEVar3 = (EC_KEY *)0x0;
  EC_KEY_free(pEVar1);
LAB_00202150:
  EC_GROUP_free(group);
  return pEVar3;
}
