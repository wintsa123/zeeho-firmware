// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 ERR_get_next_error_library、ERR_put_error、BN_CTX_start、BN_CTX_get、bn_expand2，使用字符串 "e_cswift.c"，并访问全局量 DAT_0001c3e8，根据条件分支处理。
// 名称：FUN_00011a78
// 地址：0x11a78
// 组件：libcswift.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00011a78(undefined4 param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BIGNUM *param_5,
            BN_CTX *param_6)

{
  int iVar1;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *a_02;
  BIGNUM *pBVar2;
  int iVar3;
  undefined4 uVar4;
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

  iVar1 = (*p_CSwift_AcquireAccContext)(&local_78);
  if (iVar1 != 0) {
    if (DAT_0001c3e8 == 0) {
      DAT_0001c3e8 = ERR_get_next_error_library();
    }
    uVar4 = 0;
    ERR_put_error(DAT_0001c3e8,0x69,0x6c,"e_cswift.c",0x1ff);
    goto LAB_00011ae8;
  }
  BN_CTX_start(param_6);
  a = BN_CTX_get(param_6);
  a_00 = BN_CTX_get(param_6);
  a_01 = BN_CTX_get(param_6);
  a_02 = BN_CTX_get(param_6);
  if (a_02 == (BIGNUM *)0x0) {
    if (DAT_0001c3e8 == 0) {
      DAT_0001c3e8 = ERR_get_next_error_library();
    }
    uVar4 = 0;
    ERR_put_error(DAT_0001c3e8,0x69,0x66,"e_cswift.c",0x20a);
  }
  else {
    if (a->dmax < param_5->top) {
      pBVar2 = bn_expand2(a,param_5->top);
      if (pBVar2 != (BIGNUM *)0x0) {
        iVar1 = param_4->top;
        if (a_00->dmax < iVar1) goto LAB_00011dbc;
        goto LAB_00011b60;
      }
    }
    else {
      iVar1 = param_4->top;
      if (a_00->dmax < iVar1) {
LAB_00011dbc:
        pBVar2 = bn_expand2(a_00,iVar1);
        if (pBVar2 == (BIGNUM *)0x0) goto LAB_00011d08;
      }
LAB_00011b60:
      if (((param_3->top <= a_01->dmax) ||
          (pBVar2 = bn_expand2(a_01,param_3->top), pBVar2 != (BIGNUM *)0x0)) &&
         ((param_5->top <= a_02->dmax ||
          (pBVar2 = bn_expand2(a_02,param_5->top), pBVar2 != (BIGNUM *)0x0)))) {
        local_54 = 2;
        local_50 = BN_bn2bin(param_5,(uchar *)a->d);
        local_4c = a->d;
        local_48 = BN_bn2bin(param_4,(uchar *)a_00->d);
        local_44 = a_00->d;
        iVar1 = (*p_CSwift_AttachKeyParam)(local_78,&local_54);
        if (iVar1 == -0x2716) {
          if (DAT_0001c3e8 == 0) {
            DAT_0001c3e8 = ERR_get_next_error_library();
          }
          uVar4 = 0;
          ERR_put_error(DAT_0001c3e8,0x69,0x65,"e_cswift.c",0x21f);
        }
        else if (iVar1 == 0) {
          local_74 = BN_bn2bin(param_3,(uchar *)a_01->d);
          local_70 = a_01->d;
          uVar4 = 1;
          iVar1 = BN_num_bits(param_5);
          iVar3 = iVar1 + 7;
          if (iVar3 < 0) {
            iVar3 = iVar1 + 0xe;
          }
          local_6c = iVar3 >> 3;
          memset(a_02->d,0,local_6c);
          local_68 = a_02->d;
          iVar1 = (*p_CSwift_SimpleRequest)(local_78,2,&local_74,1,&local_6c,1);
          if (iVar1 == 0) {
            BN_bin2bn((uchar *)a_02->d,local_6c,param_2);
          }
          else {
            if (DAT_0001c3e8 == 0) {
              DAT_0001c3e8 = ERR_get_next_error_library();
            }
            uVar4 = 0;
            ERR_put_error(DAT_0001c3e8,0x69,0x6b,"e_cswift.c",0x234);
            sprintf(acStack_64,"%ld",iVar1);
            ERR_add_error_data(2,"CryptoSwift error number is ",acStack_64);
          }
        }
        else {
          if (DAT_0001c3e8 == 0) {
            DAT_0001c3e8 = ERR_get_next_error_library();
          }
          uVar4 = 0;
          ERR_put_error(DAT_0001c3e8,0x69,0x6b,"e_cswift.c",0x224);
          sprintf(acStack_64,"%ld",iVar1);
          ERR_add_error_data(2,"CryptoSwift error number is ",acStack_64);
        }
        goto LAB_00011d74;
      }
    }
LAB_00011d08:
    if (DAT_0001c3e8 == 0) {
      DAT_0001c3e8 = ERR_get_next_error_library();
    }
    uVar4 = 0;
    ERR_put_error(DAT_0001c3e8,0x69,0x67,"e_cswift.c",0x20f);
  }
LAB_00011d74:
  (*p_CSwift_ReleaseAccContext)(local_78);
LAB_00011ae8:
  BN_CTX_end(param_6);
  return uVar4;
}
