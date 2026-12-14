// 功能：实现 ec_GFp_simple_make_affine：处理相关业务逻辑；调用 EC_POINT_is_at_infinity、BN_CTX_new、BN_CTX_start、BN_CTX_get、EC_POINT_get_affine_coordinates_GFp，使用字符串 "ecp_smpl.c"，并访问全局量 LAB_00233b76，根据条件分支处理。
// 名称：ec_GFp_simple_make_affine
// 地址：0x233af0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ec_GFp_simple_make_affine(EC_GROUP *param_1,EC_POINT *param_2,BN_CTX *param_3)

{
  int iVar1;
  BIGNUM *pBVar2;
  BIGNUM *pBVar3;
  undefined4 uVar4;
  BN_CTX *pBVar5;

  if ((*(int *)(param_2 + 0x40) != 0) ||
     (iVar1 = EC_POINT_is_at_infinity(param_1,param_2), iVar1 != 0)) {
    return 1;
  }
  uVar4 = 0;
  if (param_3 == (BN_CTX *)0x0) {
    param_3 = BN_CTX_new();
    if (param_3 == (BN_CTX *)0x0) {
      return 0;
    }
    BN_CTX_start(param_3);
    pBVar2 = BN_CTX_get(param_3);
    pBVar3 = BN_CTX_get(param_3);
    if (((pBVar3 == (BIGNUM *)0x0) ||
        (iVar1 = EC_POINT_get_affine_coordinates_GFp(param_1,param_2,pBVar2,pBVar3,param_3),
        iVar1 == 0)) ||
       (iVar1 = EC_POINT_set_affine_coordinates_GFp(param_1,param_2,pBVar2,pBVar3,param_3),
       iVar1 == 0)) {
      BN_CTX_end(param_3);
      goto LAB_00233b76;
    }
    if (*(int *)(param_2 + 0x40) != 0) {
      uVar4 = 1;
      BN_CTX_end(param_3);
      goto LAB_00233b76;
    }
    pBVar5 = param_3;
  }
  else {
    BN_CTX_start(param_3);
    pBVar2 = BN_CTX_get(param_3);
    pBVar3 = BN_CTX_get(param_3);
    if (((pBVar3 == (BIGNUM *)0x0) ||
        (iVar1 = EC_POINT_get_affine_coordinates_GFp(param_1,param_2,pBVar2,pBVar3,param_3),
        iVar1 == 0)) ||
       (iVar1 = EC_POINT_set_affine_coordinates_GFp(param_1,param_2,pBVar2,pBVar3,param_3),
       iVar1 == 0)) {
      BN_CTX_end(param_3);
      return 0;
    }
    pBVar5 = (BN_CTX *)0x0;
    if (*(int *)(param_2 + 0x40) != 0) {
      BN_CTX_end(param_3);
      return 1;
    }
  }
  ERR_put_error(0x10,0x66,0x44,"ecp_smpl.c",0x4d4);
  BN_CTX_end(param_3);
  param_3 = pBVar5;
  if (pBVar5 == (BN_CTX *)0x0) {
    return 0;
  }
LAB_00233b76:
  BN_CTX_free(param_3);
  return uVar4;
}
