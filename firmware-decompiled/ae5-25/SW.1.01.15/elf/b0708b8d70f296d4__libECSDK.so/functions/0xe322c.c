// 功能：通过过程链接表转发对 EC_POINT_point2bn 的调用。
// 名称：EC_POINT_point2bn
// 地址：0xe322c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIGNUM * EC_POINT_point2bn(EC_GROUP *param_1,EC_POINT *param_2,point_conversion_form_t form,
                          BIGNUM *param_4,BN_CTX *param_5)

{
  BIGNUM *pBVar1;

  pBVar1 = EC_POINT_point2bn(param_1,param_2,form,param_4,param_5);
  return pBVar1;
}
