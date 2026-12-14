// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_get_next_error_library、ERR_put_error、ERR_add_error_data、memset、RSA_new_method，使用字符串 "e_sureware.c"，并访问全局量 DAT_0001d3ec，根据条件分支处理。
// 名称：FUN_000134b0
// 地址：0x134b0
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

EVP_PKEY * FUN_000134b0(ENGINE *param_1,undefined4 param_2)

{
  char cVar1;
  void *arg;
  int iVar2;
  DSA *d;
  BIGNUM *pBVar3;
  RSA *r;
  EVP_PKEY *pEVar4;
  BIGNUM *pBVar5;
  ulong *puVar6;
  uint uVar7;
  uint extraout_r3;
  uint uVar8;
  char local_b1;
  uint local_b0;
  void *local_ac;
  char local_a8 [4];
  char acStack_a4 [4];
  char acStack_a0 [4];
  char acStack_9c [4];
  char local_98 [4];
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  char local_68 [4];
  char acStack_64 [4];
  char acStack_60 [4];
  char acStack_5c [4];
  char acStack_58 [4];
  undefined1 local_54;
  undefined1 auStack_53 [47];

  local_a8[0] = 'E';
  local_a8[1] = 'N';
  local_a8[2] = 'G';
  local_a8[3] = 'I';
  acStack_a4[0] = 'N';
  acStack_a4[1] = 'E';
  acStack_a4[2] = '_';
  acStack_a4[3] = 'l';
  acStack_a0[0] = 'o';
  acStack_a0[1] = 'a';
  acStack_a0[2] = 'd';
  acStack_a0[3] = '_';
  acStack_9c[0] = 'p';
  acStack_9c[1] = 'r';
  acStack_9c[2] = 'i';
  acStack_9c[3] = 'v';
  local_b0 = 0;
  local_ac = (void *)0x0;
  local_98[0] = 'k';
  local_98[1] = 'e';
  local_98[2] = 'y';
  local_98[3] = '\0';
  local_b1 = '\0';
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  if (DAT_0001d3ec == (code *)0x0) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x69,0x75,"e_sureware.c",0x33d);
    return (EVP_PKEY *)0x0;
  }
  iVar2 = (*DAT_0001d3ec)(local_a8,param_2,&local_ac,&local_b0,&local_b1);
  arg = local_ac;
  uVar7 = local_b0;
  cVar1 = local_b1;
  if (iVar2 != 1) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x69,0x80,"e_sureware.c",0x342);
    ERR_add_error_data(1,local_a8);
    return (EVP_PKEY *)0x0;
  }
  local_68[0] = 's';
  local_68[1] = 'u';
  local_68[2] = 'r';
  local_68[3] = 'e';
  acStack_64[0] = 'w';
  acStack_64[1] = 'a';
  acStack_64[2] = 'r';
  acStack_64[3] = 'e';
  acStack_60[0] = '_';
  acStack_60[1] = 'l';
  acStack_60[2] = 'o';
  acStack_60[3] = 'a';
  acStack_5c[0] = 'd';
  acStack_5c[1] = '_';
  acStack_5c[2] = 'p';
  acStack_5c[3] = 'u';
  acStack_58[0] = 'b';
  acStack_58[1] = 'l';
  acStack_58[2] = 'i';
  acStack_58[3] = 'c';
  local_54 = 0;
  memset(auStack_53,0,0x2b);
  if ((DAT_0001d3f0 == (code *)0x0) || (DAT_0001d404 == (code *)0x0)) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x6a,0x75,"e_sureware.c",700);
  }
  else {
    if (cVar1 == '\x01') {
      r = RSA_new_method(param_1);
      RSA_set_ex_data(r,DAT_0001d250,arg);
      r->flags = r->flags | 0x20;
      pBVar3 = BN_new();
      r->e = pBVar3;
      pBVar3 = BN_new();
      r->n = pBVar3;
      if ((r->e != (BIGNUM *)0x0) && (pBVar3 != (BIGNUM *)0x0)) {
        uVar8 = uVar7 >> 2;
        bn_expand2(r->e,uVar8);
        bn_expand2(r->n,uVar8);
        if ((uVar8 == r->e->dmax) && (uVar8 == r->n->dmax)) {
          iVar2 = (*DAT_0001d3f0)(local_68,param_2,uVar7,r->n->d,r->e->d);
          FUN_00011784(local_68,0x6a,iVar2);
          if (iVar2 == 1) {
            pBVar3 = r->e;
            uVar7 = extraout_r3;
            if (uVar8 == 0) {
              uVar7 = uVar8;
            }
            pBVar3->top = uVar8;
            if (uVar8 != 0) {
              puVar6 = pBVar3->d + uVar8 + 0x3fffffff;
              uVar7 = uVar8;
              do {
                if (*puVar6 != 0) break;
                uVar7 = uVar7 - 1;
                puVar6 = puVar6 + -1;
              } while (uVar7 != 0);
              pBVar3->top = uVar7;
            }
            pBVar5 = r->n;
            if (uVar7 == 0) {
              pBVar3->neg = 0;
            }
            pBVar5->top = uVar8;
            if (uVar8 != 0) {
              puVar6 = pBVar5->d + uVar8 + 0x3fffffff;
              do {
                if (*puVar6 != 0) break;
                uVar8 = uVar8 - 1;
                puVar6 = puVar6 + -1;
              } while (uVar8 != 0);
              pBVar5->top = uVar8;
            }
            if (uVar8 == 0) {
              pBVar5->neg = 0;
            }
            pEVar4 = EVP_PKEY_new();
            EVP_PKEY_assign(pEVar4,6,r);
            return pEVar4;
          }
          if (DAT_0001d3d0 == 0) {
            DAT_0001d3d0 = ERR_get_next_error_library();
          }
          ERR_put_error(DAT_0001d3d0,0x6a,0x81,"e_sureware.c",0x2d8);
        }
      }
      RSA_free(r);
      return (EVP_PKEY *)0x0;
    }
    if (cVar1 == '\x02') {
      d = DSA_new_method(param_1);
      DSA_set_ex_data(d,DAT_0001d248,arg);
      pBVar3 = BN_new();
      d->pub_key = pBVar3;
      pBVar3 = BN_new();
      d->p = pBVar3;
      pBVar3 = BN_new();
      d->q = pBVar3;
      pBVar3 = BN_new();
      d->g = pBVar3;
      if ((((d->pub_key != (BIGNUM *)0x0) && (d->p != (BIGNUM *)0x0)) && (d->q != (BIGNUM *)0x0)) &&
         (pBVar3 != (BIGNUM *)0x0)) {
        uVar8 = uVar7 >> 2;
        bn_expand2(d->pub_key,uVar8);
        bn_expand2(d->p,uVar8);
        bn_expand2(d->q,5);
        bn_expand2(d->g,uVar8);
        if (((uVar8 == d->pub_key->dmax) && (uVar8 == d->p->dmax)) &&
           ((d->q->dmax == 5 && (uVar8 == d->g->dmax)))) {
          iVar2 = (*DAT_0001d404)(local_68,param_2,uVar7,d->pub_key->d,d->p->d,d->q->d,d->g->d);
          FUN_00011784(local_68,0x6a,iVar2);
          if (iVar2 == 1) {
            pBVar3 = d->pub_key;
            pBVar3->top = uVar8;
            if (uVar8 != 0) {
              puVar6 = pBVar3->d + uVar8 + 0x3fffffff;
              uVar7 = uVar8;
              do {
                if (*puVar6 != 0) break;
                uVar7 = uVar7 - 1;
                puVar6 = puVar6 + -1;
              } while (uVar7 != 0);
              pBVar3->top = uVar7;
            }
            if (pBVar3->top == 0) {
              pBVar3->neg = 0;
            }
            pBVar3 = d->p;
            pBVar3->top = uVar8;
            if (uVar8 != 0) {
              puVar6 = pBVar3->d + uVar8 + 0x3fffffff;
              uVar7 = uVar8;
              do {
                if (*puVar6 != 0) break;
                uVar7 = uVar7 - 1;
                puVar6 = puVar6 + -1;
              } while (uVar7 != 0);
              pBVar3->top = uVar7;
            }
            if (pBVar3->top == 0) {
              pBVar3->neg = 0;
            }
            iVar2 = 5;
            pBVar3 = d->q;
            pBVar3->top = 5;
            puVar6 = pBVar3->d + 4;
            do {
              if (*puVar6 != 0) {
                pBVar3->top = iVar2;
                goto LAB_00013ac4;
              }
              iVar2 = iVar2 + -1;
              puVar6 = puVar6 + -1;
            } while (iVar2 != 0);
            pBVar3->top = 0;
            pBVar3->neg = 0;
LAB_00013ac4:
            pBVar3 = d->g;
            pBVar3->top = uVar8;
            if (uVar8 != 0) {
              puVar6 = pBVar3->d + uVar8 + 0x3fffffff;
              do {
                if (*puVar6 != 0) break;
                uVar8 = uVar8 - 1;
                puVar6 = puVar6 + -1;
              } while (uVar8 != 0);
              pBVar3->top = uVar8;
            }
            if (pBVar3->top == 0) {
              pBVar3->neg = 0;
            }
            pEVar4 = EVP_PKEY_new();
            EVP_PKEY_assign(pEVar4,0x74,d);
            return pEVar4;
          }
          FUN_00011968(0x6a,0x81,0x30a);
        }
      }
      DSA_free(d);
      return (EVP_PKEY *)0x0;
    }
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x6a,0x80,"e_sureware.c",800);
  }
  return (EVP_PKEY *)0x0;
}
