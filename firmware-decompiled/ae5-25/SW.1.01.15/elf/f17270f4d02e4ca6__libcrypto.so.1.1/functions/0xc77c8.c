// 功能：实现 EC_GROUP_new_from_ecpkparameters：初始化、分配或创建对象并建立所需关联；调用 ERR_put_error、OBJ_obj2nid、EC_GROUP_new_by_curve_name、EC_GROUP_set_asn1_flag、EC_GROUP_new_from_ecparameters，使用字符串 "crypto/ec/ec_asn1.c"，根据条件分支处理，返回处理结果。
// 名称：EC_GROUP_new_from_ecpkparameters
// 地址：0xc77c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_GROUP * EC_GROUP_new_from_ecpkparameters(int *param_1)

{
  EC_GROUP *pEVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    ERR_put_error(0x10,0x108,0x7c,"crypto/ec/ec_asn1.c",0x32d);
  }
  else {
    iVar2 = *param_1;
    if (iVar2 == 0) {
      iVar2 = OBJ_obj2nid((ASN1_OBJECT *)param_1[1]);
      pEVar1 = EC_GROUP_new_by_curve_name(iVar2);
      if (pEVar1 != (EC_GROUP *)0x0) {
        EC_GROUP_set_asn1_flag(pEVar1,1);
        return pEVar1;
      }
      ERR_put_error(0x10,0x108,0x77,"crypto/ec/ec_asn1.c",0x334);
    }
    else if (iVar2 == 1) {
      pEVar1 = (EC_GROUP *)EC_GROUP_new_from_ecparameters(param_1[1]);
      if (pEVar1 != (EC_GROUP *)0x0) {
        EC_GROUP_set_asn1_flag(pEVar1,0);
        return pEVar1;
      }
      ERR_put_error(0x10,0x108,0x10,"crypto/ec/ec_asn1.c",0x33d);
    }
    else if (iVar2 != 2) {
      ERR_put_error(0x10,0x108,0x73,"crypto/ec/ec_asn1.c",0x344);
      return (EC_GROUP *)0x0;
    }
  }
  return (EC_GROUP *)0x0;
}
