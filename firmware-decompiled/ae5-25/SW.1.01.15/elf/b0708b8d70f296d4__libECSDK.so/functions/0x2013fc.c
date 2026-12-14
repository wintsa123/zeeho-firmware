// 功能：实现 ec_GF2m_simple_make_affine：处理相关业务逻辑；调用 EC_POINT_is_at_infinity、BN_CTX_new、BN_CTX_start、BN_CTX_get、BN_CTX_end，操作全局量 LAB_00201460，根据条件分支处理，读写参数对象字段。
// 名称：ec_GF2m_simple_make_affine
// 地址：0x2013fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ec_GF2m_simple_make_affine(EC_GROUP *param_1,EC_POINT *param_2,BN_CTX *param_3)

{
  int iVar1;
  BIGNUM *pBVar2;
  BIGNUM *b;
  undefined4 uVar3;
  BN_CTX *pBVar4;

  if ((*(int *)(param_2 + 0x40) == 0) &&
     (iVar1 = EC_POINT_is_at_infinity(param_1,param_2), iVar1 == 0)) {
    uVar3 = 0;
    if (param_3 == (BN_CTX *)0x0) {
      param_3 = BN_CTX_new();
      if (param_3 == (BN_CTX *)0x0) {
        return 0;
      }
      BN_CTX_start(param_3);
      pBVar2 = BN_CTX_get(param_3);
      b = BN_CTX_get(param_3);
      pBVar4 = param_3;
      if (b == (BIGNUM *)0x0) {
        BN_CTX_end(param_3);
        goto LAB_00201460;
      }
    }
    else {
      BN_CTX_start(param_3);
      pBVar2 = BN_CTX_get(param_3);
      b = BN_CTX_get(param_3);
      pBVar4 = (BN_CTX *)0x0;
      if (b == (BIGNUM *)0x0) {
        BN_CTX_end(param_3);
        return 0;
      }
    }
    iVar1 = EC_POINT_get_affine_coordinates_GF2m(param_1,param_2,pBVar2,b,param_3);
    if ((((iVar1 != 0) &&
         (pBVar2 = BN_copy((BIGNUM *)(param_2 + 4),pBVar2), pBVar2 != (BIGNUM *)0x0)) &&
        (pBVar2 = BN_copy((BIGNUM *)(param_2 + 0x18),b), pBVar2 != (BIGNUM *)0x0)) &&
       (iVar1 = BN_set_word((BIGNUM *)(param_2 + 0x2c),1), iVar1 != 0)) {
      uVar3 = 1;
      *(undefined4 *)(param_2 + 0x40) = 1;
    }
    BN_CTX_end(param_3);
    param_3 = pBVar4;
    if (pBVar4 != (BN_CTX *)0x0) {
LAB_00201460:
      BN_CTX_free(param_3);
      return uVar3;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
