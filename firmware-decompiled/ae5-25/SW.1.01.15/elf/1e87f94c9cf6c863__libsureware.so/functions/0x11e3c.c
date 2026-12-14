// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、ERR_get_next_error_library、ERR_put_error、DSA_get_ex_data、DSA_SIG_new，使用字符串 "e_sureware.c"，并访问全局量 DAT_0001d3fc，根据条件分支处理。
// 名称：FUN_00011e3c
// 地址：0x11e3c
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011e3c(undefined4 param_1,undefined4 param_2,DSA *param_3)

{
  void *pvVar1;
  DSA_SIG *a;
  BIGNUM *pBVar2;
  undefined4 uVar3;
  int iVar4;
  ulong *puVar5;
  char local_60 [4];
  char acStack_5c [4];
  char acStack_58 [4];
  char acStack_54 [4];
  undefined2 uStack_50;
  undefined1 local_4e;
  undefined1 auStack_4d [45];

  local_60[0] = 'E';
  local_60[1] = 'N';
  local_60[2] = 'G';
  local_60[3] = 'I';
  acStack_5c[0] = 'N';
  acStack_5c[1] = 'E';
  acStack_5c[2] = '_';
  acStack_5c[3] = 'd';
  acStack_58[0] = 's';
  acStack_58[1] = 'a';
  acStack_58[2] = '_';
  acStack_58[3] = 'd';
  acStack_54[0] = 'o';
  acStack_54[1] = '_';
  acStack_54[2] = 's';
  acStack_54[3] = 'i';
  uStack_50 = 0x6e67;
  local_4e = 0;
  memset(auStack_4d,0,0x2d);
  if (DAT_0001d3fc == (code *)0x0) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x65,0x75,"e_sureware.c",0x404);
    return 0;
  }
  pvVar1 = DSA_get_ex_data(param_3,DAT_0001d248);
  if (pvVar1 == (void *)0x0) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x65,0x69,"e_sureware.c",0x40a);
    return 0;
  }
  a = DSA_SIG_new();
  if (a == (DSA_SIG *)0x0) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x65,0x41,"e_sureware.c",0x40f);
    return 0;
  }
  pBVar2 = BN_new();
  a->r = pBVar2;
  pBVar2 = BN_new();
  a->s = pBVar2;
  if ((a->r == (BIGNUM *)0x0) || (pBVar2 == (BIGNUM *)0x0)) goto LAB_00011f14;
  bn_expand2(a->r,5);
  bn_expand2(a->s,5);
  if (a->r->dmax != 5) goto LAB_00011f14;
  if (a->s->dmax != 5) goto LAB_00011f14;
  uVar3 = (*DAT_0001d3fc)(local_60,param_2,param_1,a->r->d,a->s->d,pvVar1);
  FUN_00011784(local_60,0x65,uVar3);
  pBVar2 = a->r;
  puVar5 = pBVar2->d;
  pBVar2->top = 5;
  iVar4 = 5;
  if (puVar5[4] == 0) {
    if (puVar5[3] != 0) {
      iVar4 = 4;
      goto LAB_000120d8;
    }
    if (puVar5[2] != 0) {
      iVar4 = 3;
      goto LAB_000120d8;
    }
    if (puVar5[1] != 0) {
      iVar4 = 2;
      goto LAB_000120d8;
    }
    if (*puVar5 != 0) {
      iVar4 = 1;
      goto LAB_000120d8;
    }
    pBVar2->top = 0;
    pBVar2->neg = 0;
  }
  else {
LAB_000120d8:
    pBVar2->top = iVar4;
  }
  pBVar2 = a->s;
  iVar4 = 5;
  puVar5 = pBVar2->d;
  pBVar2->top = 5;
  if (puVar5[4] == 0) {
    if (puVar5[3] == 0) {
      if (puVar5[2] == 0) {
        if (puVar5[1] == 0) {
          if (*puVar5 == 0) {
            pBVar2->top = 0;
            pBVar2->neg = 0;
            goto LAB_00011f14;
          }
          iVar4 = 1;
        }
        else {
          iVar4 = 2;
        }
      }
      else {
        iVar4 = 3;
      }
    }
    else {
      iVar4 = 4;
    }
  }
  pBVar2->top = iVar4;
LAB_00011f14:
  DSA_SIG_free(a);
  return 0;
}
