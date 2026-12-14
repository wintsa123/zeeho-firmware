// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_CTX_start、BN_CTX_get、ERR_put_error、BN_priv_rand_range、BN_is_zero，使用字符串 "crypto/ec/ecp_smpl.c"，并访问全局量 LAB_000f7050，根据条件分支处理。
// 名称：FUN_000f6ffc
// 地址：0xf6ffc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000f6ffc(int *param_1,int param_2,BN_CTX *param_3)

{
  BIGNUM *pBVar1;
  BIGNUM *pBVar2;
  int iVar3;
  undefined4 uVar4;

  BN_CTX_start(param_3);
  pBVar1 = BN_CTX_get(param_3);
  pBVar2 = BN_CTX_get(param_3);
  if (pBVar2 == (BIGNUM *)0x0) {
    ERR_put_error(0x10,0x11f,0x41,"crypto/ec/ecp_smpl.c",0x56e);
    uVar4 = 0;
  }
  else {
    do {
      iVar3 = BN_priv_rand_range(pBVar1,param_1[9]);
      if (iVar3 == 0) {
        ERR_put_error(0x10,0x11f,3,"crypto/ec/ecp_smpl.c",0x575);
        uVar4 = 0;
        goto LAB_000f7050;
      }
      iVar3 = BN_is_zero(pBVar1);
    } while (iVar3 != 0);
    iVar3 = *param_1;
    uVar4 = 0;
    if (*(code **)(iVar3 + 0x94) != (code *)0x0) {
      iVar3 = (**(code **)(iVar3 + 0x94))(param_1,pBVar1,pBVar1,param_3);
      if (iVar3 == 0) goto LAB_000f7050;
      iVar3 = *param_1;
    }
    iVar3 = (**(code **)(iVar3 + 0x88))
                      (param_1,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x10),
                       pBVar1,param_3);
    if ((iVar3 != 0) &&
       (iVar3 = (**(code **)(*param_1 + 0x8c))(param_1,pBVar2,pBVar1,param_3), iVar3 != 0)) {
      iVar3 = (**(code **)(*param_1 + 0x88))
                        (param_1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 8),pBVar2,
                         param_3);
      if (iVar3 != 0) {
        iVar3 = (**(code **)(*param_1 + 0x88))(param_1,pBVar2,pBVar2,pBVar1,param_3);
        if (iVar3 != 0) {
          iVar3 = (**(code **)(*param_1 + 0x88))
                            (param_1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0xc),
                             pBVar2,param_3);
          if (iVar3 != 0) {
            uVar4 = 1;
            *(undefined4 *)(param_2 + 0x14) = 0;
          }
        }
      }
    }
  }
LAB_000f7050:
  BN_CTX_end(param_3);
  return uVar4;
}
