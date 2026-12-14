// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ERR_get_next_error_library、ERR_put_error、BN_CTX_start、BN_CTX_get、bn_expand2，使用字符串 "e_atalla.c"，并访问全局量 DAT_0001a44c，根据条件分支处理。
// 名称：FUN_00011678
// 地址：0x11678
// 组件：libatalla.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00011678(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5)

{
  size_t __n;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *a_02;
  BIGNUM *pBVar1;
  int iVar2;
  ulong *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_74 [12];
  ulong *local_68;
  size_t local_64;
  ulong *local_58;
  size_t local_54;

  if (DAT_0001a44c == 0) {
    if (DAT_0001a448 == 0) {
      DAT_0001a448 = ERR_get_next_error_library();
    }
    uVar4 = 0;
    ERR_put_error(DAT_0001a448,0x67,0x69,"e_atalla.c",0x1de);
    goto LAB_0001188c;
  }
  BN_CTX_start(param_5);
  a = BN_CTX_get(param_5);
  a_00 = BN_CTX_get(param_5);
  a_01 = BN_CTX_get(param_5);
  a_02 = BN_CTX_get(param_5);
  if (a_02 == (BIGNUM *)0x0) {
    if (DAT_0001a448 == 0) {
      DAT_0001a448 = ERR_get_next_error_library();
    }
    uVar4 = 0;
    ERR_put_error(DAT_0001a448,0x67,0x65,"e_atalla.c",0x1e8);
    goto LAB_0001188c;
  }
  iVar2 = param_4->top;
  if (a->dmax < iVar2) {
    pBVar1 = bn_expand2(a,iVar2);
    if (pBVar1 != (BIGNUM *)0x0) {
      iVar2 = param_4->top;
      goto LAB_000116f4;
    }
  }
  else {
LAB_000116f4:
    if (a_00->dmax < iVar2) {
      pBVar1 = bn_expand2(a_00,iVar2);
      if (pBVar1 == (BIGNUM *)0x0) goto LAB_000118c8;
      iVar2 = param_4->top;
    }
    if (a_01->dmax < iVar2) {
      pBVar1 = bn_expand2(a_01,iVar2);
      if (pBVar1 == (BIGNUM *)0x0) goto LAB_000118c8;
      iVar2 = param_4->top;
    }
    if ((iVar2 <= a_02->dmax) || (pBVar1 = bn_expand2(a_02,iVar2), pBVar1 != (BIGNUM *)0x0)) {
      memset(auStack_74,0,0x4c);
      iVar2 = BN_num_bits(param_4);
      iVar5 = iVar2 + 7;
      if (iVar5 < 0) {
        iVar5 = iVar2 + 0xe;
      }
      __n = iVar5 >> 3;
      memset(a_00->d,0,__n);
      memset(a->d,0,__n);
      puVar3 = a_00->d;
      iVar2 = BN_num_bits(param_3);
      iVar5 = iVar2 + 7;
      if (iVar5 < 0) {
        iVar5 = iVar2 + 0xe;
      }
      BN_bn2bin(param_3,(uchar *)((int)puVar3 + (__n - (iVar5 >> 3))));
      puVar3 = a->d;
      iVar2 = BN_num_bits(param_4);
      iVar5 = iVar2 + 7;
      if (iVar5 < 0) {
        iVar5 = iVar2 + 0xe;
      }
      BN_bn2bin(param_4,(uchar *)((int)puVar3 + (__n - (iVar5 >> 3))));
      local_58 = a_00->d;
      local_68 = a->d;
      local_64 = __n;
      local_54 = __n;
      memset(a_01->d,0,__n);
      memset(a_02->d,0,__n);
      puVar3 = a_01->d;
      iVar2 = BN_num_bits(param_2);
      iVar5 = iVar2 + 7;
      if (iVar5 < 0) {
        iVar5 = iVar2 + 0xe;
      }
      BN_bn2bin(param_2,(uchar *)((int)puVar3 + (__n - (iVar5 >> 3))));
      iVar2 = (*DAT_0001a454)(auStack_74,a_02->d,a_01->d,local_64);
      if (iVar2 == 0) {
        uVar4 = 1;
        BN_bin2bn((uchar *)a_02->d,__n,param_1);
      }
      else {
        if (DAT_0001a448 == 0) {
          DAT_0001a448 = ERR_get_next_error_library();
        }
        uVar4 = 0;
        ERR_put_error(DAT_0001a448,0x67,0x6a,"e_atalla.c",0x203);
      }
      goto LAB_0001188c;
    }
  }
LAB_000118c8:
  if (DAT_0001a448 == 0) {
    DAT_0001a448 = ERR_get_next_error_library();
  }
  uVar4 = 0;
  ERR_put_error(DAT_0001a448,0x67,0x66,"e_atalla.c",0x1ed);
LAB_0001188c:
  BN_CTX_end(param_5);
  return uVar4;
}
