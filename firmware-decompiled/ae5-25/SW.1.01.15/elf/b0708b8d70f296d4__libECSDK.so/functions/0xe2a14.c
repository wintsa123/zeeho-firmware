// 功能：通过过程链接表转发对 EC_POINT_bn2point 的调用。
// 名称：EC_POINT_bn2point
// 地址：0xe2a14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_POINT * EC_POINT_bn2point(EC_GROUP *param_1,BIGNUM *param_2,EC_POINT *param_3,BN_CTX *param_4)

{
  EC_POINT *pEVar1;

  pEVar1 = EC_POINT_bn2point(param_1,param_2,param_3,param_4);
  return pEVar1;
}
