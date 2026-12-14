// 功能：实现 ec_GFp_simple_group_set_curve：设置、写入或发送数据；调用 BN_num_bits、ERR_put_error、BN_CTX_new、BN_CTX_start、BN_CTX_get，使用字符串 "ecp_smpl.c"，并访问全局量 LAB_0023315c，根据条件分支处理。
// 名称：ec_GFp_simple_group_set_curve
// 地址：0x233054
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
ec_GFp_simple_group_set_curve
          (int *param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5)

{
  int iVar1;
  BIGNUM *r;
  BIGNUM *pBVar2;
  undefined4 uVar3;
  BN_CTX *ctx;

  iVar1 = BN_num_bits(param_2);
  if (((iVar1 < 3) || (param_2->top < 1)) || (-1 < (int)(*param_2->d << 0x1f))) {
    ERR_put_error(0x10,0xa6,0x67,"ecp_smpl.c",0xba);
    return 0;
  }
  if (param_5 == (BN_CTX *)0x0) {
    ctx = BN_CTX_new();
    if (ctx == (BN_CTX *)0x0) {
      return 0;
    }
    BN_CTX_start(ctx);
    r = BN_CTX_get(ctx);
    if (r == (BIGNUM *)0x0) {
      BN_CTX_end(ctx);
      uVar3 = 0;
      goto LAB_0023315c;
    }
    pBVar2 = BN_copy((BIGNUM *)(param_1 + 0x12),param_2);
    if (pBVar2 == (BIGNUM *)0x0) {
      BN_CTX_end(ctx);
      uVar3 = 0;
      goto LAB_0023315c;
    }
    param_5 = ctx;
  }
  else {
    BN_CTX_start(param_5);
    r = BN_CTX_get(param_5);
    if (r == (BIGNUM *)0x0) {
LAB_00233186:
      BN_CTX_end(param_5);
      return 0;
    }
    ctx = (BN_CTX *)0x0;
    pBVar2 = BN_copy((BIGNUM *)(param_1 + 0x12),param_2);
    if (pBVar2 == (BIGNUM *)0x0) goto LAB_00233186;
  }
  BN_set_negative((BIGNUM *)(param_1 + 0x12),0);
  iVar1 = BN_nnmod(r,param_3,param_2,param_5);
  if (iVar1 == 0) {
LAB_00233176:
    uVar3 = 0;
  }
  else {
    if (*(code **)(*param_1 + 0x90) == (code *)0x0) {
      pBVar2 = BN_copy((BIGNUM *)(param_1 + 0x1d),r);
      if (pBVar2 != (BIGNUM *)0x0) goto LAB_002330d8;
      goto LAB_00233176;
    }
    iVar1 = (**(code **)(*param_1 + 0x90))(param_1,(BIGNUM *)(param_1 + 0x1d),r,param_5);
    if (iVar1 == 0) goto LAB_00233176;
LAB_002330d8:
    pBVar2 = (BIGNUM *)(param_1 + 0x22);
    iVar1 = BN_nnmod(pBVar2,param_4,param_2,param_5);
    if (((iVar1 == 0) ||
        ((*(code **)(*param_1 + 0x90) != (code *)0x0 &&
         (iVar1 = (**(code **)(*param_1 + 0x90))(param_1,pBVar2,pBVar2,param_5), iVar1 == 0)))) ||
       (iVar1 = BN_add_word(r,3), iVar1 == 0)) goto LAB_00233176;
    iVar1 = BN_cmp(r,(BIGNUM *)(param_1 + 0x12));
    uVar3 = 1;
    param_1[0x27] = (uint)(iVar1 == 0);
  }
  BN_CTX_end(param_5);
  if (ctx == (BN_CTX *)0x0) {
    return uVar3;
  }
LAB_0023315c:
  BN_CTX_free(ctx);
  return uVar3;
}
