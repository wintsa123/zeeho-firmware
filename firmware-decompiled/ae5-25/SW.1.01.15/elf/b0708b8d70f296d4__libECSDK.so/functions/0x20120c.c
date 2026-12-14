// 功能：实现 ec_GF2m_simple_point_get_affine_coordinates：查询、读取或获取所需数据；调用 EC_POINT_is_at_infinity、BN_value_one、BN_cmp、ERR_put_error、BN_copy，使用字符串 "ec2_smpl.c"，根据条件分支处理，读写参数对象字段。
// 名称：ec_GF2m_simple_point_get_affine_coordinates
// 地址：0x20120c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
ec_GF2m_simple_point_get_affine_coordinates
          (EC_GROUP *param_1,EC_POINT *param_2,BIGNUM *param_3,BIGNUM *param_4)

{
  int iVar1;
  BIGNUM *pBVar2;
  undefined4 uVar3;

  iVar1 = EC_POINT_is_at_infinity(param_1,param_2);
  if (iVar1 == 0) {
    pBVar2 = BN_value_one();
    iVar1 = BN_cmp((BIGNUM *)(param_2 + 0x2c),pBVar2);
    if (iVar1 != 0) {
      ERR_put_error(0x10,0xa2,0x42,"ec2_smpl.c",0x1b3);
      return 0;
    }
    if (param_3 != (BIGNUM *)0x0) {
      pBVar2 = BN_copy(param_3,(BIGNUM *)(param_2 + 4));
      if (pBVar2 == (BIGNUM *)0x0) {
        return 0;
      }
      BN_set_negative(param_3,0);
    }
    uVar3 = 1;
    if (param_4 != (BIGNUM *)0x0) {
      pBVar2 = BN_copy(param_4,(BIGNUM *)(param_2 + 0x18));
      if (pBVar2 == (BIGNUM *)0x0) {
        return 0;
      }
      BN_set_negative(param_4,0);
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
    ERR_put_error(0x10,0xa2,0x6a,"ec2_smpl.c",0x1ad);
  }
  return uVar3;
}
