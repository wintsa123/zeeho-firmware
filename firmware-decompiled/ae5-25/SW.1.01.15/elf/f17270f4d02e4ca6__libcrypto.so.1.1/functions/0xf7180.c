// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_num_bits、BN_is_odd、ERR_put_error、BN_CTX_new、BN_CTX_start，使用字符串 "crypto/ec/ecp_smpl.c"，并访问全局量 LAB_000f7264，根据条件分支处理。
// 名称：FUN_000f7180
// 地址：0xf7180
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000f7180(int *param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5)

{
  int iVar1;
  BIGNUM *r;
  BIGNUM *pBVar2;
  undefined4 uVar3;
  BN_CTX *c;

  iVar1 = BN_num_bits(param_2);
  if ((iVar1 < 3) || (iVar1 = BN_is_odd(param_2), iVar1 == 0)) {
    ERR_put_error(0x10,0xa6,0x67,"crypto/ec/ecp_smpl.c",0x8f);
    return 0;
  }
  c = (BN_CTX *)0x0;
  if ((param_5 == (BN_CTX *)0x0) && (param_5 = BN_CTX_new(), c = param_5, param_5 == (BN_CTX *)0x0))
  {
    return 0;
  }
  BN_CTX_start(param_5);
  r = BN_CTX_get(param_5);
  if ((r != (BIGNUM *)0x0) &&
     (pBVar2 = BN_copy((BIGNUM *)param_1[9],param_2), pBVar2 != (BIGNUM *)0x0)) {
    BN_set_negative((BIGNUM *)param_1[9],0);
    iVar1 = BN_nnmod(r,param_3,param_2,param_5);
    if (iVar1 != 0) {
      if (*(code **)(*param_1 + 0x94) == (code *)0x0) {
        pBVar2 = BN_copy((BIGNUM *)param_1[0x10],r);
      }
      else {
        pBVar2 = (BIGNUM *)(**(code **)(*param_1 + 0x94))(param_1,param_1[0x10],r,param_5);
      }
      if ((((pBVar2 != (BIGNUM *)0x0) &&
           (iVar1 = BN_nnmod((BIGNUM *)param_1[0x11],param_4,param_2,param_5), iVar1 != 0)) &&
          ((*(code **)(*param_1 + 0x94) == (code *)0x0 ||
           (iVar1 = (**(code **)(*param_1 + 0x94))(param_1,param_1[0x11],param_1[0x11],param_5),
           iVar1 != 0)))) && (iVar1 = BN_add_word(r,3), iVar1 != 0)) {
        iVar1 = BN_cmp(r,(BIGNUM *)param_1[9]);
        uVar3 = 1;
        param_1[0x12] = (uint)(iVar1 == 0);
        goto LAB_000f7264;
      }
    }
  }
  uVar3 = 0;
LAB_000f7264:
  BN_CTX_end(param_5);
  BN_CTX_free(c);
  return uVar3;
}
