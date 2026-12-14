// 功能：实现 ec_GFp_simple_point_set_affine_coordinates：设置、写入或发送数据；调用 ERR_put_error、BN_value_one、EC_POINT_set_Jprojective_coordinates_GFp，使用字符串 "ecp_smpl.c"，根据条件分支处理。
// 名称：ec_GFp_simple_point_set_affine_coordinates
// 地址：0x23327c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ec_GFp_simple_point_set_affine_coordinates
              (EC_GROUP *param_1,EC_POINT *param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5)

{
  BIGNUM *z;
  int iVar1;

  if (param_4 == (BIGNUM *)0x0 || param_3 == (BIGNUM *)0x0) {
    ERR_put_error(0x10,0xa8,0x43,"ecp_smpl.c",0x210);
    return 0;
  }
  z = BN_value_one();
  iVar1 = EC_POINT_set_Jprojective_coordinates_GFp(param_1,param_2,param_3,param_4,z,param_5);
  return iVar1;
}
