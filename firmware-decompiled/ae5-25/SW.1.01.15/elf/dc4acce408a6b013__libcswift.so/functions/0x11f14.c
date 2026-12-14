// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_num_bits、RSA_PKCS1_SSLeay、BN_CTX_start、BN_CTX_get、ERR_get_next_error_library，使用字符串 "e_cswift.c"，并访问全局量 DAT_0001c3e8，根据条件分支处理。
// 名称：FUN_00011f14
// 地址：0x11f14
// 组件：libcswift.so
// 反编译器：Ghidra 12.2

int FUN_00011f14(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5,
                BN_MONT_CTX *param_6)

{
  int iVar1;
  RSA_METHOD *pRVar2;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *a_02;
  int iVar3;
  BIGNUM *pBVar4;
  int iVar5;
  undefined4 local_78;
  int local_74;
  ulong *local_70;
  size_t local_6c;
  ulong *local_68;
  char acStack_64 [16];
  undefined4 local_54;
  int local_50;
  ulong *local_4c;
  int local_48;
  ulong *local_44;

  iVar1 = BN_num_bits(param_1);
  if ((((0x800 < iVar1) || (iVar1 = BN_num_bits(param_2), 0x800 < iVar1)) ||
      (iVar1 = BN_num_bits(param_4), 0x800 < iVar1)) &&
     (pRVar2 = RSA_PKCS1_SSLeay(), pRVar2 != (RSA_METHOD *)0x0)) {
    iVar1 = (*pRVar2->bn_mod_exp)(param_1,param_2,param_3,param_4,param_5,param_6);
    return iVar1;
  }
  iVar1 = (*p_CSwift_AcquireAccContext)(&local_78);
  if (iVar1 == 0) {
    BN_CTX_start(param_5);
    a = BN_CTX_get(param_5);
    a_00 = BN_CTX_get(param_5);
    a_01 = BN_CTX_get(param_5);
    a_02 = BN_CTX_get(param_5);
    if (a_02 == (BIGNUM *)0x0) {
      if (DAT_0001c3e8 == 0) {
        DAT_0001c3e8 = ERR_get_next_error_library();
      }
      iVar1 = 0;
      ERR_put_error(DAT_0001c3e8,0x69,0x66,"e_cswift.c",0x20a);
    }
    else if (((((a->dmax < param_4->top) &&
               (pBVar4 = bn_expand2(a,param_4->top), pBVar4 == (BIGNUM *)0x0)) ||
              ((a_00->dmax < param_3->top &&
               (pBVar4 = bn_expand2(a_00,param_3->top), pBVar4 == (BIGNUM *)0x0)))) ||
             ((a_01->dmax < param_2->top &&
              (pBVar4 = bn_expand2(a_01,param_2->top), pBVar4 == (BIGNUM *)0x0)))) ||
            ((a_02->dmax < param_4->top &&
             (pBVar4 = bn_expand2(a_02,param_4->top), pBVar4 == (BIGNUM *)0x0)))) {
      if (DAT_0001c3e8 == 0) {
        DAT_0001c3e8 = ERR_get_next_error_library();
      }
      iVar1 = 0;
      ERR_put_error(DAT_0001c3e8,0x69,0x67,"e_cswift.c",0x20f);
    }
    else {
      local_54 = 2;
      local_50 = BN_bn2bin(param_4,(uchar *)a->d);
      local_4c = a->d;
      local_48 = BN_bn2bin(param_3,(uchar *)a_00->d);
      local_44 = a_00->d;
      iVar3 = (*p_CSwift_AttachKeyParam)(local_78,&local_54);
      if (iVar3 == -0x2716) {
        if (DAT_0001c3e8 == 0) {
          DAT_0001c3e8 = ERR_get_next_error_library();
        }
        iVar1 = 0;
        ERR_put_error(DAT_0001c3e8,0x69,0x65,"e_cswift.c",0x21f);
      }
      else if (iVar3 == 0) {
        iVar1 = 1;
        local_74 = BN_bn2bin(param_2,(uchar *)a_01->d);
        local_70 = a_01->d;
        iVar3 = BN_num_bits(param_4);
        iVar5 = iVar3 + 7;
        if (iVar5 < 0) {
          iVar5 = iVar3 + 0xe;
        }
        local_6c = iVar5 >> 3;
        memset(a_02->d,0,local_6c);
        local_68 = a_02->d;
        iVar3 = (*p_CSwift_SimpleRequest)(local_78,2,&local_74,1,&local_6c,1);
        if (iVar3 == 0) {
          BN_bin2bn((uchar *)a_02->d,local_6c,param_1);
        }
        else {
          if (DAT_0001c3e8 == 0) {
            DAT_0001c3e8 = ERR_get_next_error_library();
          }
          iVar1 = 0;
          ERR_put_error(DAT_0001c3e8,0x69,0x6b,"e_cswift.c",0x234);
          sprintf(acStack_64,"%ld",iVar3);
          ERR_add_error_data(2,"CryptoSwift error number is ",acStack_64);
        }
      }
      else {
        if (DAT_0001c3e8 == 0) {
          DAT_0001c3e8 = ERR_get_next_error_library();
        }
        iVar1 = 0;
        ERR_put_error(DAT_0001c3e8,0x69,0x6b,"e_cswift.c",0x224);
        sprintf(acStack_64,"%ld",iVar3);
        ERR_add_error_data(2,"CryptoSwift error number is ",acStack_64);
      }
    }
    (*p_CSwift_ReleaseAccContext)(local_78);
  }
  else {
    if (DAT_0001c3e8 == 0) {
      DAT_0001c3e8 = ERR_get_next_error_library();
    }
    iVar1 = 0;
    ERR_put_error(DAT_0001c3e8,0x69,0x6c,"e_cswift.c",0x1ff);
  }
  BN_CTX_end(param_5);
  return iVar1;
}
