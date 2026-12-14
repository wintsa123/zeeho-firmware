// 功能：实现 EC_GROUP_copy：复制、移动或整理数据；调用 ERR_put_error、FUN_000f56cc、FUN_000ca654、BN_MONT_CTX_free、BN_MONT_CTX_new，使用字符串 "crypto/ec/ec_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：EC_GROUP_copy
// 地址：0xc99a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_GROUP_copy(EC_GROUP *dst,EC_GROUP *src)

{
  BN_MONT_CTX *pBVar1;
  EC_POINT *point;
  void *__dest;
  BIGNUM *pBVar2;
  undefined4 uVar3;
  int iVar4;
  BN_MONT_CTX *from;
  EC_POINT *src_00;

  if (*(int *)(*(int *)dst + 0x14) == 0) {
    ERR_put_error(0x10,0x6a,0x42,"crypto/ec/ec_lib.c",0x85);
  }
  else {
    if (*(int *)dst != *(int *)src) {
      ERR_put_error(0x10,0x6a,0x65,"crypto/ec/ec_lib.c",0x89);
      return 0;
    }
    if (dst == src) {
      return 1;
    }
    uVar3 = *(undefined4 *)(src + 0x10);
    *(undefined4 *)(dst + 0x5c) = *(undefined4 *)(src + 0x5c);
    iVar4 = *(int *)(src + 0x5c);
    *(undefined4 *)(dst + 0x10) = uVar3;
    if (iVar4 == 4) {
      uVar3 = FUN_000f56cc(*(undefined4 *)(src + 0x60));
      *(undefined4 *)(dst + 0x60) = uVar3;
    }
    else if (iVar4 == 5) {
      uVar3 = FUN_000ca654(*(undefined4 *)(src + 0x60));
      *(undefined4 *)(dst + 0x60) = uVar3;
    }
    else if (iVar4 == 0) {
      *(undefined4 *)(dst + 0x60) = 0;
    }
    from = *(BN_MONT_CTX **)(src + 0x58);
    pBVar1 = *(BN_MONT_CTX **)(dst + 0x58);
    if (from == (BN_MONT_CTX *)0x0) {
      BN_MONT_CTX_free(pBVar1);
      *(undefined4 *)(dst + 0x58) = 0;
    }
    else {
      if (pBVar1 == (BN_MONT_CTX *)0x0) {
        pBVar1 = BN_MONT_CTX_new();
        *(BN_MONT_CTX **)(dst + 0x58) = pBVar1;
        if (pBVar1 == (BN_MONT_CTX *)0x0) {
          return 0;
        }
        from = *(BN_MONT_CTX **)(src + 0x58);
      }
      pBVar1 = BN_MONT_CTX_copy(pBVar1,from);
      if (pBVar1 == (BN_MONT_CTX *)0x0) {
        return 0;
      }
    }
    src_00 = *(EC_POINT **)(src + 4);
    point = *(EC_POINT **)(dst + 4);
    if (src_00 == (EC_POINT *)0x0) {
      EC_POINT_clear_free(point);
      *(undefined4 *)(dst + 4) = 0;
    }
    else {
      if (point == (EC_POINT *)0x0) {
        point = EC_POINT_new(dst);
        *(EC_POINT **)(dst + 4) = point;
        if (point == (EC_POINT *)0x0) {
          return 0;
        }
        src_00 = *(EC_POINT **)(src + 4);
      }
      iVar4 = EC_POINT_copy(point,src_00);
      if (iVar4 == 0) {
        return 0;
      }
    }
    if ((**(int **)src << 0x1e < 0) ||
       ((pBVar2 = BN_copy(*(BIGNUM **)(dst + 8),*(BIGNUM **)(src + 8)), pBVar2 != (BIGNUM *)0x0 &&
        (pBVar2 = BN_copy(*(BIGNUM **)(dst + 0xc),*(BIGNUM **)(src + 0xc)), pBVar2 != (BIGNUM *)0x0)
        ))) {
      uVar3 = *(undefined4 *)(src + 0x18);
      iVar4 = *(int *)(src + 0x1c);
      *(undefined4 *)(dst + 0x14) = *(undefined4 *)(src + 0x14);
      *(undefined4 *)(dst + 0x18) = uVar3;
      if (iVar4 == 0) {
        CRYPTO_free(*(void **)(dst + 0x1c));
        *(undefined4 *)(dst + 0x1c) = 0;
        *(undefined4 *)(dst + 0x20) = 0;
      }
      else {
        CRYPTO_free(*(void **)(dst + 0x1c));
        __dest = CRYPTO_malloc(*(int *)(src + 0x20),"crypto/ec/ec_lib.c",0xd9);
        *(void **)(dst + 0x1c) = __dest;
        if (__dest == (void *)0x0) {
          ERR_put_error(0x10,0x6a,0x41,"crypto/ec/ec_lib.c",0xda);
          return 0;
        }
        memcpy(__dest,*(void **)(src + 0x1c),*(size_t *)(src + 0x20));
        *(undefined4 *)(dst + 0x20) = *(undefined4 *)(src + 0x20);
      }
                    /* WARNING: Could not recover jumptable at 0x000c9a58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar4 = (**(code **)(*(int *)dst + 0x14))(dst,src);
      return iVar4;
    }
  }
  return 0;
}
