// 功能：实现 EC_GROUP_precompute_mult：处理相关业务逻辑；调用 FUN_000c9594、CRYPTO_zalloc、ERR_put_error、DataMemoryBarrier、CRYPTO_THREAD_lock_new，使用字符串 "crypto/ec/ec_mult.c"，并访问全局量 LAB_000cb740，根据条件分支处理。
// 名称：EC_GROUP_precompute_mult
// 地址：0xca568
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_GROUP_precompute_mult(EC_GROUP *group,BN_CTX *ctx)

{
  int iVar1;
  undefined4 *ptr;
  EC_POINT *pEVar2;
  BIGNUM *a;
  uint uVar3;
  EC_POINT **points;
  EC_POINT *pEVar4;
  EC_POINT *dst;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  size_t num;
  EC_POINT **ppEVar6;
  EC_POINT **ppEVar7;
  EC_POINT **ppEVar8;
  EC_POINT *pEVar9;
  uint uVar10;
  size_t sVar11;
  BN_CTX *local_4c;
  int local_3c;
  undefined4 local_38;

  if (*(int *)(*(int *)group + 0x7c) != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)group + 0x80);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      return 1;
    }
                    /* WARNING: Could not recover jumptable at 0x000ca574. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*UNRECOVERED_JUMPTABLE)();
    return iVar1;
  }
  FUN_000c9594();
  if (group == (EC_GROUP *)0x0) {
    return 0;
  }
  ptr = (undefined4 *)CRYPTO_zalloc(0x20,"crypto/ec/ec_mult.c",0x34);
  if (ptr == (undefined4 *)0x0) {
    ERR_put_error(0x10,0xc4,0x41,"crypto/ec/ec_mult.c",0x36);
    return 0;
  }
  *ptr = group;
  ptr[1] = 8;
  ptr[3] = 4;
  DataMemoryBarrier(0x1b);
  ptr[6] = 1;
  DataMemoryBarrier(0x1b);
  iVar1 = CRYPTO_THREAD_lock_new();
  ptr[7] = iVar1;
  if (iVar1 == 0) {
    ERR_put_error(0x10,0xc4,0x41,"crypto/ec/ec_mult.c",0x41);
    CRYPTO_free(ptr);
    return 0;
  }
  pEVar2 = EC_GROUP_get0_generator(group);
  if (pEVar2 == (EC_POINT *)0x0) {
    ERR_put_error(0x10,0xbc,0x71,"crypto/ec/ec_mult.c",0x340);
    if (ctx == (BN_CTX *)0x0) {
      BN_CTX_free((BN_CTX *)0x0);
      FUN_000ca66c(ptr);
      EC_POINT_free((EC_POINT *)0x0);
      EC_POINT_free((EC_POINT *)0x0);
      return 0;
    }
    pEVar4 = (EC_POINT *)0x0;
    pEVar9 = (EC_POINT *)0x0;
    dst = (EC_POINT *)0x0;
    local_4c = (BN_CTX *)0x0;
  }
  else {
    if (ctx == (BN_CTX *)0x0) {
      ctx = BN_CTX_new();
      if (ctx == (BN_CTX *)0x0) {
        BN_CTX_free((BN_CTX *)0x0);
        FUN_000ca66c(ptr);
        pEVar4 = (EC_POINT *)0x0;
        pEVar9 = (EC_POINT *)0x0;
        dst = (EC_POINT *)0x0;
        goto LAB_000cb740;
      }
      BN_CTX_start(ctx);
      a = (BIGNUM *)EC_GROUP_get0_order(group);
      local_4c = ctx;
    }
    else {
      local_4c = (BN_CTX *)0x0;
      BN_CTX_start(ctx);
      a = (BIGNUM *)EC_GROUP_get0_order(group);
    }
    if (a == (BIGNUM *)0x0) {
      pEVar4 = (EC_POINT *)0x0;
      pEVar9 = pEVar4;
      dst = pEVar4;
    }
    else {
      iVar1 = BN_is_zero();
      if (iVar1 == 0) {
        uVar3 = BN_num_bits(a);
        if (uVar3 < 2000) {
          if (uVar3 < 800) {
            local_3c = 8;
            local_38 = 4;
            iVar1 = 3;
          }
          else {
            local_3c = 0x10;
            local_38 = 5;
            iVar1 = 4;
          }
        }
        else {
          local_3c = 0x20;
          iVar1 = 5;
          local_38 = 6;
        }
        uVar3 = uVar3 + 7 >> 3;
        num = uVar3 << iVar1;
        points = CRYPTO_malloc((num + 1) * 4,"crypto/ec/ec_mult.c",0x36a);
        pEVar9 = (EC_POINT *)0x0;
        if (points != (EC_POINT **)0x0) {
          ppEVar8 = points + -1;
          points[num] = (EC_POINT *)0x0;
          sVar11 = 0;
          if (num != 0) {
            do {
              sVar11 = sVar11 + 1;
              pEVar4 = EC_POINT_new(group);
              ppEVar8 = ppEVar8 + 1;
              *ppEVar8 = pEVar4;
              if (pEVar4 == (EC_POINT *)0x0) {
                iVar1 = 0x374;
                pEVar4 = (EC_POINT *)0x0;
                goto LAB_000cb6fc;
              }
            } while (num != sVar11);
          }
          pEVar4 = EC_POINT_new(group);
          if ((pEVar4 == (EC_POINT *)0x0) || (dst = EC_POINT_new(group), dst == (EC_POINT *)0x0)) {
            iVar1 = 0x37b;
LAB_000cb6fc:
            ERR_put_error(0x10,0xbc,0x41,"crypto/ec/ec_mult.c",iVar1);
            dst = (EC_POINT *)0x0;
          }
          else {
            iVar1 = EC_POINT_copy(dst,pEVar2);
            if (iVar1 != 0) {
              if (uVar3 != 0) {
                uVar10 = 0;
                ppEVar8 = points;
                do {
                  iVar1 = EC_POINT_dbl(group,pEVar4,dst,ctx);
                  if (iVar1 == 0) goto LAB_000cb70c;
                  iVar1 = EC_POINT_copy(*ppEVar8,dst);
                  if (iVar1 == 0) goto LAB_000cb70c;
                  ppEVar7 = ppEVar8 + local_3c;
                  ppEVar6 = ppEVar8 + 1;
                  do {
                    ppEVar8 = ppEVar6 + 1;
                    iVar1 = EC_POINT_add(group,*ppEVar6,pEVar4,ppEVar6[-1],ctx);
                    if (iVar1 == 0) goto LAB_000cb70c;
                    ppEVar6 = ppEVar8;
                  } while (ppEVar8 != ppEVar7);
                  if (uVar10 < uVar3 - 1) {
                    iVar1 = EC_POINT_dbl(group,dst,pEVar4,ctx);
                    if (iVar1 == 0) goto LAB_000cb70c;
                    iVar1 = 6;
                    do {
                      iVar5 = EC_POINT_dbl(group,dst,dst,ctx);
                      if (iVar5 == 0) goto LAB_000cb70c;
                      iVar1 = iVar1 + -1;
                    } while (iVar1 != 0);
                  }
                  uVar10 = uVar10 + 1;
                } while (uVar3 != uVar10);
              }
              iVar1 = EC_POINTs_make_affine(group,num,points,ctx);
              if (iVar1 != 0) {
                ptr[4] = points;
                ptr[3] = local_38;
                ptr[2] = uVar3;
                *ptr = group;
                ptr[5] = num;
                ptr[1] = 8;
                *(undefined4 **)(group + 0x60) = ptr;
                ptr = (undefined4 *)0x0;
                *(undefined4 *)(group + 0x5c) = 5;
                pEVar9 = (EC_POINT *)0x1;
                goto LAB_000cb7b2;
              }
            }
          }
LAB_000cb70c:
          BN_CTX_end(ctx);
          BN_CTX_free(local_4c);
          FUN_000ca66c(ptr);
          pEVar2 = *points;
          ppEVar8 = points;
          while (pEVar2 != (EC_POINT *)0x0) {
            EC_POINT_free(pEVar2);
            ppEVar8 = ppEVar8 + 1;
            pEVar2 = *ppEVar8;
          }
          CRYPTO_free(points);
          goto LAB_000cb740;
        }
        ERR_put_error(0x10,0xbc,0x41,"crypto/ec/ec_mult.c",0x36c);
        pEVar4 = (EC_POINT *)0x0;
        dst = (EC_POINT *)0x0;
      }
      else {
        ERR_put_error(0x10,0xbc,0x72,"crypto/ec/ec_mult.c",0x350);
        pEVar4 = (EC_POINT *)0x0;
        pEVar9 = (EC_POINT *)0x0;
        dst = (EC_POINT *)0x0;
      }
    }
  }
LAB_000cb7b2:
  BN_CTX_end(ctx);
  BN_CTX_free(local_4c);
  FUN_000ca66c(ptr);
LAB_000cb740:
  EC_POINT_free(pEVar4);
  EC_POINT_free(dst);
  return (int)pEVar9;
}
