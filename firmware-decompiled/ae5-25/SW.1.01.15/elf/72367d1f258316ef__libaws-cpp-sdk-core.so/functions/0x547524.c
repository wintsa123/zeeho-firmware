// 功能：AWS ECC 密钥对新建从公钥实现；入参 param_1、param_2、param_3、param_4，主要调用 aws_mem_calloc、FUN_00546ff2、EC_KEY_new_by_curve_name、FUN_00546fd6，返回状态码（0 成功、-1 失败等）。
// 名称：aws_ecc_key_pair_new_from_public_key_impl
// 地址：0x547524
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
aws_ecc_key_pair_new_from_public_key_impl
          (undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  EC_KEY *pEVar3;
  BIGNUM *x;
  BIGNUM *y;
  EC_GROUP *group;
  EC_POINT *p;

  puVar1 = (undefined4 *)aws_mem_calloc(param_1,1,0x58);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    iVar2 = FUN_00546ff2(param_2);
    pEVar3 = EC_KEY_new_by_curve_name(iVar2);
    puVar1[0x15] = pEVar3;
    puVar1[2] = param_2;
    *puVar1 = param_1;
    puVar1[0x13] = &PTR_FUN_00547038_1_00687854;
    puVar1[0x14] = puVar1;
    FUN_00546fd6(puVar1 + 1,1);
    iVar2 = aws_byte_buf_init_copy_from_cursor(puVar1 + 7,param_1,*param_3,param_3[1]);
    if (iVar2 == 0) {
      iVar2 = aws_byte_buf_init_copy_from_cursor(puVar1 + 0xb,param_1,*param_4,param_4[1]);
      if (iVar2 == 0) {
        x = BN_bin2bn((uchar *)param_3[1],*param_3,(BIGNUM *)0x0);
        y = BN_bin2bn((uchar *)param_4[1],*param_4,(BIGNUM *)0x0);
        group = EC_KEY_get0_group((EC_KEY *)puVar1[0x15]);
        p = EC_POINT_new(group);
        iVar2 = EC_POINT_set_affine_coordinates_GFp(group,p,x,y,(BN_CTX *)0x0);
        if ((iVar2 == 1) && (iVar2 = EC_KEY_set_public_key((EC_KEY *)puVar1[0x15],p), iVar2 == 1)) {
          EC_POINT_free(p);
          BN_free(x);
          BN_free(y);
        }
        else {
          if (p != (EC_POINT *)0x0) {
            EC_POINT_free(p);
          }
          if (x != (BIGNUM *)0x0) {
            BN_free(x);
          }
          if (y != (BIGNUM *)0x0) {
            BN_free(y);
          }
          FUN_00547038(puVar1);
          puVar1 = (undefined4 *)0x0;
        }
      }
      else {
        FUN_00547038(puVar1);
        puVar1 = (undefined4 *)0x0;
      }
    }
    else {
      FUN_00547038(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}
