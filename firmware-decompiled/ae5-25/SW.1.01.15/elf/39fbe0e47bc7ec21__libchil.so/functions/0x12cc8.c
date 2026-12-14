// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_get_next_error_library、ERR_put_error、RSA_get_ex_data、bn_expand2、ERR_add_error_data，使用字符串 "e_chil.c"，并访问全局量 DAT_0001c66c，根据条件分支处理。
// 名称：FUN_00012cc8
// 地址：0x12cc8
// 组件：libchil.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00012cc8(BIGNUM *param_1,undefined4 *param_2,RSA *param_3)

{
  undefined4 *puVar1;
  BIGNUM *pBVar2;
  int iVar3;
  ulong *puVar4;
  uint uVar5;
  undefined1 *local_468;
  undefined4 local_464;
  undefined4 local_460;
  int local_45c;
  ulong *local_458;
  int local_454;
  ulong *local_450;
  int local_44c;
  ulong *local_448;
  int local_444;
  ulong *local_440;
  int local_43c;
  ulong *local_438;
  int local_434;
  ulong *local_430;
  uint local_42c;
  undefined1 auStack_428 [1028];

  local_468 = auStack_428;
  local_464 = 0x400;
  if (DAT_0001c66c == 0) {
    if (DAT_0001c654 == 0) {
      DAT_0001c654 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001c654,0x6d,0x6a,"e_chil.c",0x3dc);
    return 0;
  }
  puVar1 = RSA_get_ex_data(param_3,DAT_0001c4a0);
  if (puVar1 == (undefined4 *)0x0) {
    if ((((param_3->p == (BIGNUM *)0x0) || (param_3->q == (BIGNUM *)0x0)) ||
        (param_3->dmp1 == (BIGNUM *)0x0)) ||
       ((param_3->dmq1 == (BIGNUM *)0x0 || (param_3->iqmp == (BIGNUM *)0x0)))) {
      if (DAT_0001c654 == 0) {
        DAT_0001c654 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001c654,0x6d,0x69,"e_chil.c",0x414);
      return 0;
    }
    pBVar2 = bn_expand2(param_1,param_3->n->top);
    if (pBVar2 == (BIGNUM *)0x0) {
      if (DAT_0001c654 == 0) {
        DAT_0001c654 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001c654,0x6d,0x41,"e_chil.c",0x41a);
      return 0;
    }
    local_450 = param_3->q->d;
    local_44c = param_3->q->top << 2;
    local_458 = param_3->p->d;
    local_454 = param_3->p->top << 2;
    local_448 = param_3->dmp1->d;
    local_444 = param_3->dmp1->top << 2;
    local_440 = param_3->dmq1->d;
    local_43c = param_3->dmq1->top << 2;
    local_438 = param_3->iqmp->d;
    local_434 = param_3->iqmp->top << 2;
    local_460 = *param_2;
    local_42c = param_1->dmax << 2;
    local_45c = param_2[1] << 2;
    local_430 = param_1->d;
    iVar3 = (*DAT_0001c68c)(DAT_0001c66c,local_460,local_45c,local_458,local_454,local_450,local_44c
                            ,local_448,local_444,local_440,local_43c,local_438,local_434,&local_430,
                            &local_468);
    uVar5 = local_42c >> 2;
    param_1->top = uVar5;
    if (uVar5 != 0) {
      puVar4 = param_1->d + uVar5 + 0x3fffffff;
      do {
        if (*puVar4 != 0) {
          param_1->top = uVar5;
          if (uVar5 == 0) goto LAB_00013008;
          goto LAB_00013010;
        }
        uVar5 = uVar5 - 1;
        puVar4 = puVar4 + -1;
      } while (uVar5 != 0);
      param_1->top = 0;
    }
LAB_00013008:
    param_1->neg = 0;
LAB_00013010:
    if (-1 < iVar3) {
      return 1;
    }
    if (iVar3 == -2) {
      if (DAT_0001c654 == 0) {
        DAT_0001c654 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001c654,0x6d,0x70,"e_chil.c",0x435);
    }
    else {
      if (DAT_0001c654 == 0) {
        DAT_0001c654 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001c654,0x6d,0x6f,"e_chil.c",0x438);
    }
  }
  else {
    if (param_3->n == (BIGNUM *)0x0) {
      if (DAT_0001c654 == 0) {
        DAT_0001c654 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001c654,0x6d,0x69,"e_chil.c",0x3ec);
      return 0;
    }
    pBVar2 = bn_expand2(param_1,param_3->n->top);
    if (pBVar2 == (BIGNUM *)0x0) {
      if (DAT_0001c654 == 0) {
        DAT_0001c654 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001c654,0x6d,0x41,"e_chil.c",0x3f2);
      return 0;
    }
    local_430 = param_1->d;
    local_438 = (ulong *)*param_2;
    local_42c = param_1->dmax << 2;
    local_434 = param_2[1] << 2;
    iVar3 = (*DAT_0001c680)(local_438,local_434,*puVar1,&local_430,&local_468);
    uVar5 = local_42c >> 2;
    param_1->top = uVar5;
    if (uVar5 != 0) {
      puVar4 = param_1->d + uVar5 + 0x3fffffff;
      do {
        if (*puVar4 != 0) {
          param_1->top = uVar5;
          if (uVar5 == 0) goto LAB_00012dc0;
          goto LAB_00012dc8;
        }
        uVar5 = uVar5 - 1;
        puVar4 = puVar4 + -1;
      } while (uVar5 != 0);
      param_1->top = 0;
    }
LAB_00012dc0:
    param_1->neg = 0;
LAB_00012dc8:
    if (-1 < iVar3) {
      return 1;
    }
    if (iVar3 == -2) {
      if (DAT_0001c654 == 0) {
        DAT_0001c654 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001c654,0x6d,0x70,"e_chil.c",0x407);
    }
    else {
      if (DAT_0001c654 == 0) {
        DAT_0001c654 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001c654,0x6d,0x6f,"e_chil.c",0x40a);
    }
  }
  ERR_add_error_data(1,local_468);
  return 0;
}
