// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_num_bits、RSA_PKCS1_SSLeay、ERR_get_next_error_library、ERR_put_error、bn_expand2，使用字符串 "e_ubsec.c"，并访问全局量 DAT_0001b604，根据条件分支处理。
// 名称：FUN_00012658
// 地址：0x12658
// 组件：libubsec.so
// 反编译器：Ghidra 12.2

int FUN_00012658(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5,
                BN_MONT_CTX *param_6)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  RSA_METHOD *pRVar6;
  BIGNUM *pBVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong *puVar10;
  int local_2c [2];

  iVar2 = BN_num_bits(param_4);
  if (DAT_0001b604 < iVar2) {
    pRVar6 = RSA_PKCS1_SSLeay();
    iVar2 = (*pRVar6->bn_mod_exp)(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    local_2c[0] = 0;
    if (DAT_0001b768 != 0) {
      local_2c[0] = BN_num_bits(param_4);
      if (DAT_0001b604 < local_2c[0]) {
        if (DAT_0001b764 == 0) {
          DAT_0001b764 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001b764,0x6a,0x6b,"e_ubsec.c",0x244);
      }
      else {
        if ((param_1->dmax < param_4->top) &&
           (pBVar7 = bn_expand2(param_1,param_4->top), pBVar7 == (BIGNUM *)0x0)) {
          if (DAT_0001b764 == 0) {
            DAT_0001b764 = ERR_get_next_error_library();
          }
          ERR_put_error(DAT_0001b764,0x6a,0x65,"e_ubsec.c",0x249);
          return 0;
        }
        iVar2 = (*DAT_0001b774)("/dev/ubskey");
        pcVar1 = DAT_0001b784;
        if (iVar2 < 1) {
          if (DAT_0001b764 == 0) {
            DAT_0001b764 = ERR_get_next_error_library();
          }
          ERR_put_error(DAT_0001b764,0x6a,0x6c,"e_ubsec.c",0x24f);
        }
        else {
          puVar8 = param_2->d;
          iVar3 = BN_num_bits(param_2);
          puVar10 = param_4->d;
          iVar4 = BN_num_bits(param_4);
          puVar9 = param_3->d;
          iVar5 = BN_num_bits(param_3);
          iVar3 = (*pcVar1)(iVar2,puVar8,iVar3,puVar10,iVar4,puVar9,iVar5,param_1->d,local_2c);
          if (iVar3 == 0) {
            (*DAT_0001b778)(iVar2);
            iVar2 = BN_num_bits(param_4);
            iVar3 = iVar2 + 0x1f;
            if (iVar3 < 0) {
              iVar3 = iVar2 + 0x3e;
            }
            param_1->top = iVar3 >> 5;
            return 1;
          }
          if (DAT_0001b764 == 0) {
            DAT_0001b764 = ERR_get_next_error_library();
          }
          ERR_put_error(DAT_0001b764,0x6a,0x6a,"e_ubsec.c",599);
          (*DAT_0001b778)(iVar2);
        }
      }
      iVar2 = BN_mod_exp(param_1,param_2,param_3,param_4,param_5);
      return iVar2;
    }
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b764,0x6a,0x69,"e_ubsec.c",0x23d);
    iVar2 = 0;
  }
  return iVar2;
}
