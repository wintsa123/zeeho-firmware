// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_get_next_error_library、ERR_put_error、CRYPTO_malloc、RSA_new_method、RSA_set_ex_data，使用字符串 "e_chil.c"，并访问全局量 DAT_0001c66c，根据条件分支处理。
// 名称：FUN_0001323c
// 地址：0x1323c
// 组件：libchil.so
// 反编译器：Ghidra 12.2

EVP_PKEY * FUN_0001323c(ENGINE *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *arg;
  int iVar1;
  RSA *r;
  BIGNUM *pBVar2;
  EVP_PKEY *pkey;
  ulong *puVar3;
  BIGNUM *pBVar4;
  uint uVar5;
  ulong *local_448;
  uint local_444;
  ulong *local_440;
  uint local_43c;
  undefined1 *local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined1 auStack_428 [1028];

  local_438 = auStack_428;
  local_434 = 0x400;
  if (DAT_0001c66c == 0) {
    if (DAT_0001c654 == 0) {
      DAT_0001c654 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001c654,0x69,0x6a,"e_chil.c",0x316);
  }
  else {
    arg = CRYPTO_malloc(4,"e_chil.c",0x31a);
    if (arg == (int *)0x0) {
      if (DAT_0001c654 == 0) {
        DAT_0001c654 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001c654,0x69,0x41,"e_chil.c",0x31c);
    }
    else {
      local_430 = param_3;
      local_42c = param_4;
      iVar1 = (*DAT_0001c684)(DAT_0001c66c,param_2,arg,&local_438,&local_430);
      if (iVar1 == 0) {
        if (*arg == 0) {
          if (DAT_0001c654 == 0) {
            DAT_0001c654 = ERR_get_next_error_library();
          }
          ERR_put_error(DAT_0001c654,0x69,0x6d,"e_chil.c",0x327);
        }
        else {
          r = RSA_new_method(param_1);
          if (r == (RSA *)0x0) {
            if (DAT_0001c654 == 0) {
              DAT_0001c654 = ERR_get_next_error_library();
            }
            ERR_put_error(DAT_0001c654,0x69,0x41,"e_chil.c",0x32e);
          }
          else {
            RSA_set_ex_data(r,DAT_0001c4a0,arg);
            pBVar2 = BN_new();
            r->e = pBVar2;
            pBVar2 = BN_new();
            pBVar4 = r->e;
            r->n = pBVar2;
            if ((pBVar4 == (BIGNUM *)0x0) || (pBVar2 == (BIGNUM *)0x0)) {
              if (DAT_0001c654 == 0) {
                DAT_0001c654 = ERR_get_next_error_library();
              }
              ERR_put_error(DAT_0001c654,0x69,0x41,"e_chil.c",0x335);
            }
            else {
              local_448 = pBVar4->d;
              local_440 = pBVar2->d;
              local_444 = pBVar4->dmax << 2;
              local_43c = pBVar2->dmax << 2;
              iVar1 = *arg;
              r->flags = r->flags | 0x20;
              iVar1 = (*DAT_0001c688)(iVar1,&local_440,&local_448,&local_438);
              if (iVar1 == -3) {
                pBVar2 = bn_expand2(r->e,local_444 >> 2);
                if (pBVar2 == (BIGNUM *)0x0) {
                  if (DAT_0001c654 == 0) {
                    DAT_0001c654 = ERR_get_next_error_library();
                  }
                  ERR_put_error(DAT_0001c654,0x69,0x41,"e_chil.c",0x343);
                }
                else {
                  pBVar2 = bn_expand2(r->n,local_43c >> 2);
                  if (pBVar2 == (BIGNUM *)0x0) {
                    if (DAT_0001c654 == 0) {
                      DAT_0001c654 = ERR_get_next_error_library();
                    }
                    ERR_put_error(DAT_0001c654,0x69,0x41,"e_chil.c",0x347);
                  }
                  else {
                    local_448 = r->e->d;
                    local_440 = r->n->d;
                    local_444 = r->e->dmax << 2;
                    local_43c = r->n->dmax << 2;
                    iVar1 = (*DAT_0001c688)(*arg,&local_440,&local_448,&local_438);
                    if (iVar1 == 0) {
                      pBVar2 = r->e;
                      uVar5 = local_444 >> 2;
                      pBVar2->top = uVar5;
                      if (uVar5 != 0) {
                        puVar3 = pBVar2->d + uVar5 + 0x3fffffff;
                        do {
                          if (*puVar3 != 0) {
                            pBVar2->top = uVar5;
                            if (uVar5 != 0) goto LAB_00013514;
                            goto LAB_0001350c;
                          }
                          uVar5 = uVar5 - 1;
                          puVar3 = puVar3 + -1;
                        } while (uVar5 != 0);
                        pBVar2->top = 0;
                      }
LAB_0001350c:
                      pBVar2->neg = 0;
LAB_00013514:
                      pBVar2 = r->n;
                      uVar5 = local_43c >> 2;
                      pBVar2->top = uVar5;
                      if (uVar5 != 0) {
                        puVar3 = pBVar2->d + uVar5 + 0x3fffffff;
                        do {
                          if (*puVar3 != 0) {
                            pBVar2->top = uVar5;
                            if (uVar5 != 0) goto LAB_00013558;
                            goto LAB_00013550;
                          }
                          uVar5 = uVar5 - 1;
                          puVar3 = puVar3 + -1;
                        } while (uVar5 != 0);
                        pBVar2->top = 0;
                      }
LAB_00013550:
                      pBVar2->neg = 0;
LAB_00013558:
                      pkey = EVP_PKEY_new();
                      if (pkey != (EVP_PKEY *)0x0) {
                        EVP_PKEY_assign(pkey,6,r);
                        return pkey;
                      }
                      if (DAT_0001c654 == 0) {
                        DAT_0001c654 = ERR_get_next_error_library();
                      }
                      ERR_put_error(DAT_0001c654,0x69,0x66,"e_chil.c",0x359);
                    }
                    else {
                      if (DAT_0001c654 == 0) {
                        DAT_0001c654 = ERR_get_next_error_library();
                      }
                      ERR_put_error(DAT_0001c654,0x69,0x66,"e_chil.c",0x34e);
                      ERR_add_error_data(1,local_438);
                    }
                  }
                }
              }
              else {
                if (DAT_0001c654 == 0) {
                  DAT_0001c654 = ERR_get_next_error_library();
                }
                ERR_put_error(DAT_0001c654,0x69,0x66,"e_chil.c",0x33d);
                ERR_add_error_data(1,local_438);
              }
            }
            RSA_free(r);
          }
        }
      }
      else {
        if (DAT_0001c654 == 0) {
          DAT_0001c654 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001c654,0x69,0x66,"e_chil.c",0x322);
        ERR_add_error_data(1,local_438);
      }
    }
  }
  return (EVP_PKEY *)0x0;
}
