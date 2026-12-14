// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000c9594、EC_GROUP_get0_generator、ERR_put_error、FUN_000f4b34、CRYPTO_zalloc，使用字符串 "crypto/ec/ecp_nistz256.c"，并访问全局量 LAB_000f5928，根据条件分支处理。
// 名称：FUN_000f5738
// 地址：0xf5738
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BN_CTX * FUN_000f5738(EC_GROUP *param_1,BN_CTX *param_2)

{
  EC_POINT *src;
  int iVar1;
  undefined4 *ptr;
  EC_POINT *dst;
  EC_POINT *dst_00;
  int iVar2;
  int iVar3;
  int iVar4;
  BN_CTX *pBVar5;
  EC_POINT *local_88;
  BN_CTX *local_84;
  int local_7c;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [36];

  FUN_000c9594();
  src = EC_GROUP_get0_generator(param_1);
  if (src == (EC_POINT *)0x0) {
    ERR_put_error(0x10,0xf3,0x71,"crypto/ec/ecp_nistz256.c",800);
    return (BN_CTX *)0x0;
  }
  iVar1 = FUN_000f4b34();
  if (iVar1 != 0) {
    return (BN_CTX *)0x1;
  }
  pBVar5 = (BN_CTX *)0x0;
  if (param_1 == (EC_GROUP *)0x0) {
    return (BN_CTX *)0x0;
  }
  ptr = (undefined4 *)CRYPTO_zalloc(0x18,"crypto/ec/ecp_nistz256.c",0x577);
  if (ptr == (undefined4 *)0x0) {
    ERR_put_error(0x10,0xf4,0x41,"crypto/ec/ecp_nistz256.c",0x57a);
    return (BN_CTX *)0x0;
  }
  *ptr = param_1;
  ptr[1] = 6;
  DataMemoryBarrier(0x1b);
  ptr[4] = 1;
  DataMemoryBarrier(0x1b);
  iVar1 = CRYPTO_THREAD_lock_new();
  ptr[5] = iVar1;
  if (iVar1 == 0) {
    ERR_put_error(0x10,0xf4,0x41,"crypto/ec/ecp_nistz256.c",0x584);
    CRYPTO_free(ptr);
    return (BN_CTX *)0x0;
  }
  local_84 = pBVar5;
  if (param_2 == (BN_CTX *)0x0) {
    param_2 = BN_CTX_new();
    if (param_2 == (BN_CTX *)0x0) {
      dst = (EC_POINT *)0x0;
      dst_00 = (EC_POINT *)0x0;
      local_88 = (EC_POINT *)0x0;
      goto LAB_000f5928;
    }
    local_84 = param_2;
  }
  BN_CTX_start(param_2);
  iVar1 = EC_GROUP_get0_order(param_1);
  if (iVar1 == 0) {
    dst = (EC_POINT *)0x0;
    dst_00 = (EC_POINT *)0x0;
    local_88 = (EC_POINT *)0x0;
  }
  else {
    iVar1 = BN_is_zero();
    if (iVar1 == 0) {
      local_88 = CRYPTO_malloc(0x25040,"crypto/ec/ecp_nistz256.c",0x343);
      if (local_88 == (EC_POINT *)0x0) {
        ERR_put_error(0x10,0xf3,0x41,"crypto/ec/ecp_nistz256.c",0x344);
        pBVar5 = (BN_CTX *)0x0;
        dst_00 = (EC_POINT *)0x0;
        dst = (EC_POINT *)0x0;
      }
      else {
        dst = EC_POINT_new(param_1);
        dst_00 = EC_POINT_new(param_1);
        if (dst == (EC_POINT *)0x0 || dst_00 == (EC_POINT *)0x0) {
LAB_000f598a:
          pBVar5 = (BN_CTX *)0x0;
        }
        else {
          iVar1 = EC_POINT_copy(dst_00,src);
          pBVar5 = (BN_CTX *)0x0;
          if (iVar1 != 0) {
            iVar1 = ((uint)local_88 & 0xffffffc0) + 0x40;
            local_7c = 0;
            do {
              iVar2 = EC_POINT_copy(dst,dst_00);
              if (iVar2 == 0) {
LAB_000f5a02:
                pBVar5 = (BN_CTX *)0x0;
                goto LAB_000f5922;
              }
              iVar2 = iVar1;
              do {
                iVar3 = EC_POINT_make_affine(param_1,dst,param_2);
                if (iVar3 == 0) goto LAB_000f598a;
                iVar3 = FUN_0009000c(auStack_68,*(undefined4 *)(dst + 8),8);
                if ((iVar3 == 0) ||
                   (iVar3 = FUN_0009000c(auStack_48,*(undefined4 *)(dst + 0xc),8), iVar3 == 0)) {
                  ERR_put_error(0x10,0xf3,0x92,"crypto/ec/ecp_nistz256.c",0x363);
                  goto LAB_000f598a;
                }
                iVar3 = 7;
                FUN_000f3b40(iVar2,auStack_68,local_7c);
                do {
                  iVar4 = EC_POINT_dbl(param_1,dst,dst,param_2);
                  if (iVar4 == 0) goto LAB_000f598a;
                  iVar3 = iVar3 + -1;
                } while (iVar3 != 0);
                iVar2 = iVar2 + 0x1000;
              } while (iVar2 != ((uint)local_88 & 0xffffffc0) + 0x25040);
              iVar2 = EC_POINT_add(param_1,dst_00,dst_00,src,param_2);
              if (iVar2 == 0) goto LAB_000f5a02;
              local_7c = local_7c + 1;
            } while (local_7c != 0x40);
            pBVar5 = (BN_CTX *)0x1;
            *ptr = param_1;
            ptr[3] = local_88;
            ptr[1] = 7;
            ptr[2] = iVar1;
            *(undefined4 **)(param_1 + 0x60) = ptr;
            *(undefined4 *)(param_1 + 0x5c) = 4;
            ptr = (undefined4 *)0x0;
            local_88 = (EC_POINT *)0x0;
          }
        }
      }
    }
    else {
      local_88 = (EC_POINT *)0x0;
      dst_00 = (EC_POINT *)0x0;
      ERR_put_error(0x10,0xf3,0x72,"crypto/ec/ecp_nistz256.c",0x33c);
      dst = local_88;
    }
  }
LAB_000f5922:
  BN_CTX_end(param_2);
LAB_000f5928:
  BN_CTX_free(local_84);
  FUN_000f56e4(ptr);
  CRYPTO_free(local_88);
  EC_POINT_free(dst);
  EC_POINT_free(dst_00);
  return pBVar5;
}
