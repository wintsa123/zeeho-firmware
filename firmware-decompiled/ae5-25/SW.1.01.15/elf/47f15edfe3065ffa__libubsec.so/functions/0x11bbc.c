// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ERR_get_next_error_library、ERR_put_error、BN_num_bits、bn_expand2、BN_mod_exp，使用字符串 "e_ubsec.c"，并访问全局量 DAT_0001b768，根据条件分支处理。
// 名称：FUN_00011bbc
// 地址：0x11bbc
// 组件：libubsec.so
// 反编译器：Ghidra 12.2

int FUN_00011bbc(undefined4 param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BIGNUM *param_5,
                BN_CTX *param_6)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  BIGNUM *pBVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  int local_2c [2];

  local_2c[0] = 0;
  if (DAT_0001b768 == 0) {
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b764,0x6a,0x69,"e_ubsec.c",0x23d);
    return 0;
  }
  local_2c[0] = BN_num_bits(param_5);
  if (DAT_0001b604 < local_2c[0]) {
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    iVar3 = 0x244;
    iVar2 = 0x6b;
  }
  else {
    if ((param_2->dmax < param_5->top) &&
       (pBVar6 = bn_expand2(param_2,param_5->top), pBVar6 == (BIGNUM *)0x0)) {
      if (DAT_0001b764 == 0) {
        DAT_0001b764 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b764,0x6a,0x65,"e_ubsec.c",0x249);
      return 0;
    }
    iVar2 = (*DAT_0001b774)("/dev/ubskey");
    pcVar1 = DAT_0001b784;
    if (0 < iVar2) {
      puVar7 = param_3->d;
      iVar3 = BN_num_bits(param_3);
      puVar9 = param_5->d;
      iVar4 = BN_num_bits(param_5);
      puVar8 = param_4->d;
      iVar5 = BN_num_bits(param_4);
      iVar3 = (*pcVar1)(iVar2,puVar7,iVar3,puVar9,iVar4,puVar8,iVar5,param_2->d,local_2c);
      if (iVar3 == 0) {
        (*DAT_0001b778)(iVar2);
        iVar2 = BN_num_bits(param_5);
        iVar3 = iVar2 + 0x1f;
        if (iVar3 < 0) {
          iVar3 = iVar2 + 0x3e;
        }
        param_2->top = iVar3 >> 5;
        return 1;
      }
      if (DAT_0001b764 == 0) {
        DAT_0001b764 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b764,0x6a,0x6a,"e_ubsec.c",599);
      (*DAT_0001b778)(iVar2);
      goto LAB_00011d80;
    }
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    iVar3 = 0x24f;
    iVar2 = 0x6c;
  }
  ERR_put_error(DAT_0001b764,0x6a,iVar2,"e_ubsec.c",iVar3);
LAB_00011d80:
  iVar2 = BN_mod_exp(param_2,param_3,param_4,param_5,param_6);
  return iVar2;
}
