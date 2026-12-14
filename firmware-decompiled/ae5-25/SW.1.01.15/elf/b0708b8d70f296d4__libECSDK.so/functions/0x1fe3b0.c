// 功能：实现 EC_GROUP_copy：复制、移动或整理数据；调用 ERR_put_error、EC_EX_DATA_free_all_data、EC_EX_DATA_set_data、BN_MONT_CTX_new、BN_MONT_CTX_copy，使用字符串 "ec_lib.c"，根据条件分支处理，包含循环遍历。
// 名称：EC_GROUP_copy
// 地址：0x1fe3b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_GROUP_copy(EC_GROUP *dst,EC_GROUP *src)

{
  EC_POINT *point;
  int iVar1;
  BIGNUM *pBVar2;
  void *pvVar3;
  BN_MONT_CTX *to;
  undefined4 uVar4;
  BN_MONT_CTX *pBVar5;
  undefined4 uVar6;
  int *piVar7;
  EC_POINT *src_00;

  if (*(int *)(*(int *)dst + 0x14) == 0) {
    ERR_put_error(0x10,0x6a,0x42,"ec_lib.c",0xb4);
    return 0;
  }
  if (*(int *)dst != *(int *)src) {
    ERR_put_error(0x10,0x6a,0x65,"ec_lib.c",0xb8);
    return 0;
  }
  if (dst == src) {
    return 1;
  }
  EC_EX_DATA_free_all_data(dst + 0x44);
  for (piVar7 = *(int **)(src + 0x44); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
    iVar1 = (*(code *)piVar7[2])(piVar7[1]);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = EC_EX_DATA_set_data(dst + 0x44,iVar1,piVar7[2],piVar7[3],piVar7[4]);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if ((*(int *)(src + 0x34) < 0) &&
     (pBVar5 = *(BN_MONT_CTX **)(src + 0xac), pBVar5 != (BN_MONT_CTX *)0x0)) {
    to = *(BN_MONT_CTX **)(dst + 0xac);
    if (to == (BN_MONT_CTX *)0x0) {
      to = BN_MONT_CTX_new();
      *(BN_MONT_CTX **)(dst + 0xac) = to;
      if (to == (BN_MONT_CTX *)0x0) {
        return 0;
      }
      pBVar5 = *(BN_MONT_CTX **)(src + 0xac);
    }
    pBVar5 = BN_MONT_CTX_copy(to,pBVar5);
    if (pBVar5 == (BN_MONT_CTX *)0x0) {
      return 0;
    }
  }
  else if ((*(int *)(dst + 0x34) < 0) && (*(BN_MONT_CTX **)(dst + 0xac) != (BN_MONT_CTX *)0x0)) {
    BN_MONT_CTX_free(*(BN_MONT_CTX **)(dst + 0xac));
    *(undefined4 *)(dst + 0xac) = 0;
  }
  src_00 = *(EC_POINT **)(src + 4);
  point = *(EC_POINT **)(dst + 4);
  if (src_00 == (EC_POINT *)0x0) {
    if (point != (EC_POINT *)0x0) {
      EC_POINT_clear_free(point);
      *(undefined4 *)(dst + 4) = 0;
    }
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
    iVar1 = EC_POINT_copy(point,src_00);
    if (iVar1 == 0) {
      return 0;
    }
  }
  pBVar2 = BN_copy((BIGNUM *)(dst + 8),(BIGNUM *)(src + 8));
  if ((pBVar2 == (BIGNUM *)0x0) ||
     (pBVar2 = BN_copy((BIGNUM *)(dst + 0x1c),(BIGNUM *)(src + 0x1c)), pBVar2 == (BIGNUM *)0x0)) {
    return 0;
  }
  uVar4 = *(undefined4 *)(src + 0x34);
  uVar6 = *(undefined4 *)(src + 0x38);
  iVar1 = *(int *)(src + 0x3c);
  *(undefined4 *)(dst + 0x30) = *(undefined4 *)(src + 0x30);
  *(undefined4 *)(dst + 0x34) = uVar4;
  *(undefined4 *)(dst + 0x38) = uVar6;
  pvVar3 = *(void **)(dst + 0x3c);
  if (iVar1 == 0) {
    if (pvVar3 != (void *)0x0) {
      CRYPTO_free(pvVar3);
    }
    *(undefined4 *)(dst + 0x3c) = 0;
    *(undefined4 *)(dst + 0x40) = 0;
  }
  else {
    if (pvVar3 != (void *)0x0) {
      CRYPTO_free(pvVar3);
    }
    pvVar3 = CRYPTO_malloc(*(int *)(src + 0x40),"ec_lib.c",0xf7);
    *(void **)(dst + 0x3c) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      return 0;
    }
    memcpy(pvVar3,*(void **)(src + 0x3c),*(size_t *)(src + 0x40));
    *(undefined4 *)(dst + 0x40) = *(undefined4 *)(src + 0x40);
  }
                    /* WARNING: Could not recover jumptable at 0x001fe4c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(*(int *)dst + 0x14))(dst,src);
  return iVar1;
}
