// 功能：实现 BN_generate_prime_ex：处理相关业务逻辑；调用 BN_CTX_new、BN_CTX_start、BN_CTX_get、BN_CTX_end、BN_rand，操作全局量 LAB_0021d548、LAB_0021d44c，根据条件分支处理，包含循环遍历。
// 名称：BN_generate_prime_ex
// 地址：0x21d3c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_generate_prime_ex(BIGNUM *ret,int bits,int safe,BIGNUM *add,BIGNUM *rem,BN_GENCB *cb)

{
  ushort uVar1;
  BN_CTX *ctx;
  BIGNUM *r;
  BIGNUM *pBVar2;
  BIGNUM *rnd;
  BIGNUM *r_00;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ushort *puVar6;
  int b;
  int iVar7;

  if (bits < 0xea3) {
    if (bits < 0x541) {
      if (bits < 0x1dc) {
        if (bits < 400) {
          if (bits < 0x15b) {
            if (bits < 0x134) {
              if (bits < 0x37) {
                iVar7 = 0x22;
              }
              else {
                iVar7 = 0x1b;
              }
            }
            else {
              iVar7 = 8;
            }
          }
          else {
            iVar7 = 7;
          }
        }
        else {
          iVar7 = 6;
        }
      }
      else {
        iVar7 = 5;
      }
    }
    else {
      iVar7 = 4;
    }
  }
  else {
    iVar7 = 3;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    return 0;
  }
  BN_CTX_start(ctx);
  b = 0;
  r = BN_CTX_get(ctx);
  if (r != (BIGNUM *)0x0) {
    do {
      if (add != (BIGNUM *)0x0) {
        if (safe == 0) {
          BN_CTX_start(ctx);
          pBVar2 = BN_CTX_get(ctx);
          if (pBVar2 == (BIGNUM *)0x0) {
            BN_CTX_end(ctx);
            iVar7 = 0;
            goto LAB_0021d548;
          }
          iVar3 = BN_rand(ret,bits,0,1);
          if (((iVar3 == 0) || (iVar3 = BN_div((BIGNUM *)0x0,pBVar2,ret,add,ctx), iVar3 == 0)) ||
             (iVar3 = BN_sub(ret,ret,pBVar2), iVar3 == 0)) goto LAB_0021d44c;
          if (rem == (BIGNUM *)0x0) {
            iVar3 = BN_add_word(ret,1);
          }
          else {
            iVar3 = BN_add(ret,ret,rem);
          }
          if (iVar3 == 0) goto LAB_0021d44c;
          do {
            puVar6 = (ushort *)&DAT_002e8870;
            while( true ) {
              puVar6 = puVar6 + 1;
              uVar5 = BN_mod_word(ret,(uint)*puVar6);
              if (uVar5 < 2) break;
              if (puVar6 == (ushort *)&DAT_002e986e) {
                BN_CTX_end(ctx);
                iVar3 = BN_GENCB_call(cb,0,b);
                if (iVar3 == 0) goto LAB_0021d4f2;
                goto LAB_0021d57e;
              }
            }
            iVar3 = BN_add(ret,ret,add);
          } while (iVar3 != 0);
        }
        else {
          BN_CTX_start(ctx);
          pBVar2 = BN_CTX_get(ctx);
          rnd = BN_CTX_get(ctx);
          r_00 = BN_CTX_get(ctx);
          if (r_00 == (BIGNUM *)0x0) {
            BN_CTX_end(ctx);
            iVar7 = 0;
            goto LAB_0021d548;
          }
          iVar3 = BN_rshift1(r_00,add);
          if (((iVar3 == 0) || (iVar3 = BN_rand(rnd,bits + -1,0,1), iVar3 == 0)) ||
             ((iVar3 = BN_div((BIGNUM *)0x0,pBVar2,rnd,r_00,ctx), iVar3 == 0 ||
              (iVar3 = BN_sub(rnd,rnd,pBVar2), iVar3 == 0)))) {
LAB_0021d44c:
            BN_CTX_end(ctx);
            BN_CTX_end(ctx);
            BN_CTX_free(ctx);
            return 0;
          }
          if (rem == (BIGNUM *)0x0) {
            iVar3 = BN_add_word(rnd,1);
          }
          else {
            iVar3 = BN_rshift1(pBVar2,rem);
            if (iVar3 == 0) goto LAB_0021d44c;
            iVar3 = BN_add(rnd,rnd,pBVar2);
          }
          if (((iVar3 == 0) || (iVar3 = BN_lshift1(ret,rnd), iVar3 == 0)) ||
             (iVar3 = BN_add_word(ret,1), iVar3 == 0)) goto LAB_0021d44c;
          do {
            puVar6 = (ushort *)&DAT_002e8870;
            while( true ) {
              puVar6 = puVar6 + 1;
              uVar1 = *puVar6;
              uVar5 = BN_mod_word(ret,(uint)uVar1);
              if ((uVar5 == 0) || (uVar5 = BN_mod_word(rnd,(uint)uVar1), uVar5 == 0)) break;
              if (puVar6 == (ushort *)&DAT_002e986e) {
                BN_CTX_end(ctx);
                iVar3 = BN_GENCB_call(cb,0,b);
                if (iVar3 != 0) goto LAB_0021d5b6;
                goto LAB_0021d4f2;
              }
            }
            iVar3 = BN_add(ret,ret,add);
          } while ((iVar3 != 0) && (iVar3 = BN_add(rnd,rnd,r_00), iVar3 != 0));
        }
        BN_CTX_end(ctx);
        break;
      }
      iVar3 = FUN_0021cf08(ret,bits);
      if ((iVar3 == 0) || (iVar3 = BN_GENCB_call(cb,0,b), iVar3 == 0)) break;
      if (safe == 0) {
LAB_0021d57e:
        iVar3 = BN_is_prime_fasttest_ex(ret,iVar7,ctx,0,cb);
        if (iVar3 == -1) break;
        if (iVar3 != 0) goto LAB_0021d614;
      }
      else {
LAB_0021d5b6:
        iVar3 = BN_rshift1(r,ret);
        if (iVar3 == 0) break;
        iVar3 = 0;
        while( true ) {
          iVar3 = iVar3 + 1;
          iVar4 = BN_is_prime_fasttest_ex(ret,1,ctx,0,cb);
          if (iVar4 == -1) goto LAB_0021d4f2;
          if (iVar4 == 0) break;
          iVar4 = BN_is_prime_fasttest_ex(r,1,ctx,0,cb);
          if (iVar4 == -1) goto LAB_0021d4f2;
          if (iVar4 == 0) break;
          iVar4 = BN_GENCB_call(cb,2,b);
          if (iVar4 == 0) goto LAB_0021d4f2;
          if (iVar7 == iVar3) goto LAB_0021d614;
        }
      }
      b = b + 1;
    } while( true );
  }
LAB_0021d4f2:
  iVar7 = 0;
LAB_0021d548:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  return iVar7;
LAB_0021d614:
  iVar7 = 1;
  goto LAB_0021d548;
}
