// 功能：实现 d2i_ECPKParameters：处理相关业务逻辑；调用 d2i_ECPKPARAMETERS、OBJ_obj2nid、EC_GROUP_new_by_curve_name、EC_GROUP_set_asn1_flag、EC_GROUP_free，使用字符串 "ec_asn1.c"，并访问全局量 LAB_001c7d36，根据条件分支处理。
// 名称：d2i_ECPKParameters
// 地址：0x1c7cc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_GROUP * d2i_ECPKParameters(EC_GROUP **param_1,uchar **in,long len)

{
  int *piVar1;
  EC_GROUP *group;
  int iVar2;
  int line;
  uchar *local_1c [2];

  local_1c[0] = *in;
  piVar1 = (int *)d2i_ECPKPARAMETERS(0,local_1c);
  if (piVar1 == (int *)0x0) {
    line = 0x425;
    iVar2 = 0x75;
  }
  else {
    iVar2 = *piVar1;
    if (iVar2 == 0) {
      iVar2 = OBJ_obj2nid((ASN1_OBJECT *)piVar1[1]);
      group = EC_GROUP_new_by_curve_name(iVar2);
      if (group != (EC_GROUP *)0x0) {
        EC_GROUP_set_asn1_flag(group,1);
LAB_001c7d36:
        if (param_1 != (EC_GROUP **)0x0) {
          if (*param_1 != (EC_GROUP *)0x0) {
            EC_GROUP_free(*param_1);
          }
          *param_1 = group;
        }
        ECPKPARAMETERS_free(piVar1);
        *in = local_1c[0];
        return group;
      }
      ERR_put_error(0x10,0x9e,0x77,"ec_asn1.c",0x406);
    }
    else if (iVar2 == 1) {
      group = (EC_GROUP *)FUN_001c6c94(piVar1[1]);
      if (group != (EC_GROUP *)0x0) {
        EC_GROUP_set_asn1_flag(group,0);
        goto LAB_001c7d36;
      }
      ERR_put_error(0x10,0x9e,0x10,"ec_asn1.c",0x40e);
    }
    else if (iVar2 != 2) {
      ERR_put_error(0x10,0x9e,0x73,"ec_asn1.c",0x415);
    }
    line = 0x42b;
    iVar2 = 0x7f;
  }
  ERR_put_error(0x10,0x91,iVar2,"ec_asn1.c",line);
  ECPKPARAMETERS_free(piVar1);
  return (EC_GROUP *)0x0;
}
