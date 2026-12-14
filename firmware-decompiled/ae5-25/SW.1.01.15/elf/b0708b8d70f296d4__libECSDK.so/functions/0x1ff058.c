// 功能：实现 ec_group_get_curve：查询、读取或获取所需数据；调用 EC_GROUP_method_of、EC_METHOD_get_field_type、EC_GROUP_get_curve_GF2m、EC_GROUP_get_curve_GFp，根据条件分支处理，返回处理结果。
// 名称：ec_group_get_curve
// 地址：0x1ff058
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ec_group_get_curve(EC_GROUP *param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,
                      BN_CTX *param_5)

{
  EC_METHOD *meth;
  int iVar1;

  meth = EC_GROUP_method_of(param_1);
  iVar1 = EC_METHOD_get_field_type(meth);
  if (iVar1 == 0x197) {
    iVar1 = EC_GROUP_get_curve_GF2m(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (iVar1 == 0x196) {
    iVar1 = EC_GROUP_get_curve_GFp(param_1,param_2,param_3,param_4,param_5);
    return iVar1;
  }
  return 0;
}
