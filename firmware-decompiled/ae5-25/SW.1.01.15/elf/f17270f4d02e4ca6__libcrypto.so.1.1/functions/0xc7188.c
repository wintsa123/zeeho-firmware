// 功能：实现 EC_GROUP_get_ecpkparameters：查询、读取或获取所需数据；调用 ECPKPARAMETERS_new、ERR_put_error、EC_GROUP_get_asn1_flag、EC_GROUP_get_ecparameters、ASN1_OBJECT_free，使用字符串 "crypto/ec/ec_asn1.c"，并访问全局量 LAB_000c719c，根据条件分支处理。
// 名称：EC_GROUP_get_ecpkparameters
// 地址：0xc7188
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int * EC_GROUP_get_ecpkparameters(EC_GROUP *param_1,int *param_2)

{
  int iVar1;
  ASN1_OBJECT *pAVar2;

  if (param_2 == (int *)0x0) {
    param_2 = (int *)ECPKPARAMETERS_new();
    if (param_2 == (int *)0x0) {
      ERR_put_error(0x10,0x106,0x41,"crypto/ec/ec_asn1.c",0x213);
      return (int *)0x0;
    }
LAB_000c719c:
    iVar1 = EC_GROUP_get_asn1_flag(param_1);
    if (iVar1 != 0) goto LAB_000c71a8;
LAB_000c71c8:
    *param_2 = 1;
    pAVar2 = (ASN1_OBJECT *)EC_GROUP_get_ecparameters();
    param_2[1] = (int)pAVar2;
  }
  else {
    if (*param_2 == 0) {
      ASN1_OBJECT_free((ASN1_OBJECT *)param_2[1]);
      iVar1 = EC_GROUP_get_asn1_flag(param_1);
    }
    else {
      if ((*param_2 != 1) || (param_2[1] == 0)) goto LAB_000c719c;
      ECPARAMETERS_free();
      iVar1 = EC_GROUP_get_asn1_flag(param_1);
    }
    if (iVar1 == 0) goto LAB_000c71c8;
LAB_000c71a8:
    iVar1 = EC_GROUP_get_curve_name(param_1);
    if (iVar1 == 0) goto LAB_000c71ba;
    *param_2 = 0;
    pAVar2 = OBJ_nid2obj(iVar1);
    param_2[1] = (int)pAVar2;
  }
  if (pAVar2 != (ASN1_OBJECT *)0x0) {
    return param_2;
  }
LAB_000c71ba:
  ECPKPARAMETERS_free(param_2);
  return (int *)0x0;
}
