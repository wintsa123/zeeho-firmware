// 功能：实现 BN_generate_prime_ex：处理相关业务逻辑；调用 ERR_put_error、CRYPTO_zalloc、CRYPTO_free、BN_CTX_new、BN_CTX_start，使用字符串 "crypto/bn/bn_prime.c"，并访问全局量 LAB_00094172，根据条件分支处理。
// 名称：BN_generate_prime_ex
// 地址：0x94124
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_generate_prime_ex(BIGNUM *ret,int bits,int safe,BIGNUM *add,BIGNUM *rem,BN_GENCB *cb)

{
  ushort uVar1;
  ushort *ptr;
  BN_CTX *ctx;
  BIGNUM *r;
  BIGNUM *rem_00;
  BIGNUM *rnd;
  BIGNUM *r_00;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  int extraout_r1;
  uint extraout_r1_00;
  int iVar6;
  uint uVar7;
  ushort *puVar9;
  ushort *puVar8;
  ushort *puVar10;
  uint local_54;
  int local_50;
  ushort *local_40;
  uint local_38;

  local_54 = safe;
  if (bits < 0xea3) {
    if (bits < 0x541) {
      if (0x1db < bits) {
        local_50 = 5;
        goto joined_r0x00094408;
      }
      if (399 < bits) {
        local_50 = 6;
        goto joined_r0x00094408;
      }
      if (0x15a < bits) {
        local_50 = 7;
        goto joined_r0x00094408;
      }
      if (0x133 < bits) {
        local_50 = 8;
        goto joined_r0x00094408;
      }
      if (bits < 0x37) {
        local_50 = 0x22;
        goto joined_r0x00094408;
      }
      local_50 = 0x1b;
    }
    else {
      local_50 = 4;
joined_r0x00094408:
      if (bits < 2) {
        iVar6 = 0x40;
        goto LAB_00094172;
      }
    }
    if (safe != 0) {
      local_54 = 1;
    }
    if (bits == 2) {
      uVar7 = local_54 & 1;
    }
    else {
      uVar7 = 0;
    }
    if (uVar7 != 0) {
      iVar6 = 0x44;
LAB_00094172:
      ERR_put_error(3,0x8d,0x76,"crypto/bn/bn_prime.c",iVar6);
      return 0;
    }
  }
  else {
    if (safe != 0) {
      local_54 = 1;
    }
    local_50 = 3;
  }
  ptr = (ushort *)CRYPTO_zalloc(0x1000,"crypto/bn/bn_prime.c",0x48);
  if (ptr == (ushort *)0x0) {
    CRYPTO_free((void *)0x0);
    ctx = (BN_CTX *)0x0;
    iVar6 = 0;
    goto LAB_00094248;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    CRYPTO_free(ptr);
    iVar6 = 0;
    goto LAB_00094248;
  }
  BN_CTX_start(ctx);
  r = BN_CTX_get(ctx);
  if (r != (BIGNUM *)0x0) {
    iVar6 = 0;
    local_40 = &DAT_00179802;
joined_r0x000941f8:
    if (add == (BIGNUM *)0x0) {
      local_38 = 0xffffba38;
LAB_000942d8:
      while (iVar2 = BN_priv_rand(ret,bits,1), iVar2 != 0) {
        puVar10 = ptr;
        puVar8 = local_40;
        do {
          uVar3 = BN_mod_word(ret,(uint)*puVar8);
          if (uVar3 == 0xffffffff) goto LAB_0009430c;
          puVar10 = puVar10 + 1;
          *puVar10 = (ushort)uVar3;
          puVar8 = puVar8 + 1;
        } while (ptr + 0x7ff != puVar10);
        if (bits < 0x21) {
          if (bits == 0x20) {
            uVar3 = BN_get_word(ret);
            uVar7 = ~uVar3;
          }
          else {
            uVar3 = BN_get_word(ret);
            uVar7 = ((1 << (bits & 0xffU)) + -1) - uVar3;
          }
          if (uVar7 <= local_38) {
            local_38 = uVar7;
          }
        }
        uVar7 = 2;
        while( true ) {
          uVar3 = uVar7 - 2;
          if (bits < 0x21) {
            uVar4 = BN_get_word(ret);
            puVar8 = local_40;
            puVar10 = ptr;
            while( true ) {
              puVar9 = puVar8 + 1;
              if (uVar4 <= *puVar8) goto LAB_00094452;
              puVar10 = puVar10 + 1;
              FUN_001714bc(*puVar10 + uVar3);
              if (extraout_r1 == 0) break;
              puVar8 = puVar9;
              if (puVar9 == (ushort *)0x17a800) goto LAB_00094452;
            }
          }
          else {
            puVar10 = ptr;
            puVar8 = local_40;
            while( true ) {
              puVar10 = puVar10 + 1;
              FUN_001714bc(*puVar10 + uVar3,*puVar8);
              if (extraout_r1_00 < 2) break;
              puVar8 = puVar8 + 1;
              if (puVar10 == ptr + 0x7ff) goto LAB_00094452;
            }
          }
          if (local_38 < uVar7) break;
          uVar7 = uVar7 + 2;
        }
      }
      goto LAB_0009430c;
    }
    if (local_54 == 0) {
      iVar2 = FUN_00094064(ret,bits,add,rem,ctx);
      if ((iVar2 != 0) && (iVar2 = BN_GENCB_call(cb,0,iVar6), iVar2 != 0)) goto LAB_000942a6;
      goto LAB_0009430c;
    }
    BN_CTX_start(ctx);
    rem_00 = BN_CTX_get(ctx);
    rnd = BN_CTX_get(ctx);
    r_00 = BN_CTX_get(ctx);
    if (r_00 == (BIGNUM *)0x0) {
LAB_000943f2:
      iVar6 = 0;
      BN_CTX_end(ctx);
    }
    else {
      iVar2 = BN_rshift1(r_00,add);
      if ((((iVar2 != 0) && (iVar2 = BN_rand(rnd,bits + -1,0,1), iVar2 != 0)) &&
          (iVar2 = BN_div((BIGNUM *)0x0,rem_00,rnd,r_00,ctx), iVar2 != 0)) &&
         (iVar2 = BN_sub(rnd,rnd,rem_00), iVar2 != 0)) {
        if (rem == (BIGNUM *)0x0) {
          iVar2 = BN_add_word(rnd,1);
        }
        else {
          iVar2 = BN_rshift1(rem_00,rem);
          if (iVar2 == 0) goto LAB_0009422e;
          iVar2 = BN_add(rnd,rnd,rem_00);
        }
        if (((iVar2 != 0) && (iVar2 = BN_lshift1(ret,rnd), iVar2 != 0)) &&
           (iVar2 = BN_add_word(ret,1), iVar2 != 0)) {
          do {
            puVar10 = &DAT_00179802;
            while( true ) {
              puVar8 = puVar10 + 1;
              uVar1 = *puVar10;
              uVar3 = BN_mod_word(ret,(uint)uVar1);
              uVar4 = BN_mod_word(rnd,(uint)uVar1);
              if (uVar4 == 0xffffffff || uVar3 == 0xffffffff) goto LAB_000943f2;
              if (uVar3 == 0 || uVar4 == 0) break;
              puVar10 = puVar8;
              if (puVar8 == (ushort *)0x17a800) {
                BN_CTX_end(ctx);
                iVar2 = BN_GENCB_call(cb,0,iVar6);
                if (iVar2 == 0) goto LAB_0009430c;
                goto LAB_0009448e;
              }
            }
            iVar2 = BN_add(ret,ret,add);
          } while ((iVar2 != 0) && (iVar2 = BN_add(rnd,rnd,r_00), iVar2 != 0));
          goto LAB_000943f2;
        }
      }
LAB_0009422e:
      iVar6 = 0;
      BN_CTX_end(ctx);
    }
    goto LAB_00094236;
  }
LAB_0009430c:
  iVar6 = 0;
  goto LAB_00094236;
LAB_00094452:
  iVar2 = BN_add_word(ret,uVar3);
  if (iVar2 == 0) goto LAB_0009430c;
  iVar2 = BN_num_bits(ret);
  if (bits == iVar2) goto code_r0x00094470;
  goto LAB_000942d8;
code_r0x00094470:
  iVar2 = BN_GENCB_call(cb,0,iVar6);
  if (iVar2 == 0) goto LAB_0009430c;
  if (safe == 0) {
LAB_000942a6:
    iVar2 = BN_is_prime_fasttest_ex(ret,local_50,ctx,0,cb);
    if (iVar2 == -1) goto LAB_0009430c;
    if (iVar2 != 0) goto LAB_000944f8;
  }
  else {
LAB_0009448e:
    iVar2 = BN_rshift1(r,ret);
    if (iVar2 == 0) goto LAB_0009430c;
    iVar2 = 0;
    while( true ) {
      iVar2 = iVar2 + 1;
      iVar5 = BN_is_prime_fasttest_ex(ret,1,ctx,0,cb);
      if (iVar5 == -1) goto LAB_0009430c;
      if (iVar5 == 0) break;
      iVar5 = BN_is_prime_fasttest_ex(r,1,ctx,0,cb);
      if (iVar5 == -1) goto LAB_0009430c;
      if (iVar5 == 0) break;
      iVar5 = BN_GENCB_call(cb,2,iVar6);
      if (iVar5 == 0) goto LAB_0009430c;
      if (iVar2 == local_50) goto LAB_000944f8;
    }
  }
  iVar6 = iVar6 + 1;
  goto joined_r0x000941f8;
LAB_000944f8:
  iVar6 = 1;
LAB_00094236:
  CRYPTO_free(ptr);
  BN_CTX_end(ctx);
LAB_00094248:
  BN_CTX_free(ctx);
  return iVar6;
}
