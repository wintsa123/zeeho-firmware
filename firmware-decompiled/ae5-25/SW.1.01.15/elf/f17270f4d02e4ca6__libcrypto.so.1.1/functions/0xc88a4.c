// 功能：实现 EC_KEY_copy：复制、移动或整理数据；调用 ERR_put_error、ENGINE_finish、EC_GROUP_method_of、EC_GROUP_free、EC_GROUP_new，使用字符串 "crypto/ec/ec_key.c"，根据条件分支处理，读写参数对象字段。
// 名称：EC_KEY_copy
// 地址：0xc88a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_KEY * EC_KEY_copy(EC_KEY *dst,EC_KEY *src)

{
  int iVar1;
  EC_METHOD *meth;
  EC_GROUP *dst_00;
  EC_POINT *dst_01;
  BIGNUM *a;
  BIGNUM *pBVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;

  if (src == (EC_KEY *)0x0 || dst == (EC_KEY *)0x0) {
    ERR_put_error(0x10,0xb2,0x43,"crypto/ec/ec_key.c",0x4c);
  }
  else {
    if (*(int *)src != *(int *)dst) {
      pcVar3 = *(code **)(*(int *)dst + 0xc);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)();
      }
      if ((*(int **)(dst + 0xc) != (int *)0x0) &&
         (pcVar3 = *(code **)(**(int **)(dst + 0xc) + 0xbc), pcVar3 != (code *)0x0)) {
        (*pcVar3)(dst);
      }
      iVar1 = ENGINE_finish(*(ENGINE **)(dst + 4));
      if (iVar1 == 0) {
        return (EC_KEY *)0x0;
      }
      *(undefined4 *)(dst + 4) = 0;
    }
    if (*(EC_GROUP **)(src + 0xc) != (EC_GROUP *)0x0) {
      meth = EC_GROUP_method_of(*(EC_GROUP **)(src + 0xc));
      EC_GROUP_free(*(EC_GROUP **)(dst + 0xc));
      dst_00 = EC_GROUP_new(meth);
      *(EC_GROUP **)(dst + 0xc) = dst_00;
      if (dst_00 == (EC_GROUP *)0x0) {
        return (EC_KEY *)0x0;
      }
      iVar1 = EC_GROUP_copy(dst_00,*(EC_GROUP **)(src + 0xc));
      if (iVar1 == 0) {
        return (EC_KEY *)0x0;
      }
      if (*(int *)(src + 0x10) != 0) {
        EC_POINT_free(*(EC_POINT **)(dst + 0x10));
        dst_01 = EC_POINT_new(*(EC_GROUP **)(src + 0xc));
        *(EC_POINT **)(dst + 0x10) = dst_01;
        if (dst_01 == (EC_POINT *)0x0) {
          return (EC_KEY *)0x0;
        }
        iVar1 = EC_POINT_copy(dst_01,*(EC_POINT **)(src + 0x10));
        if (iVar1 == 0) {
          return (EC_KEY *)0x0;
        }
      }
      pBVar2 = *(BIGNUM **)(src + 0x14);
      if (pBVar2 != (BIGNUM *)0x0) {
        a = *(BIGNUM **)(dst + 0x14);
        if (a == (BIGNUM *)0x0) {
          a = BN_new();
          *(BIGNUM **)(dst + 0x14) = a;
          if (a == (BIGNUM *)0x0) {
            return (EC_KEY *)0x0;
          }
          pBVar2 = *(BIGNUM **)(src + 0x14);
        }
        pBVar2 = BN_copy(a,pBVar2);
        if (pBVar2 == (BIGNUM *)0x0) {
          return (EC_KEY *)0x0;
        }
        if ((*(code **)(**(int **)(src + 0xc) + 0xb8) != (code *)0x0) &&
           (iVar1 = (**(code **)(**(int **)(src + 0xc) + 0xb8))(dst,src), iVar1 == 0)) {
          return (EC_KEY *)0x0;
        }
      }
    }
    *(undefined8 *)(dst + 0x18) = *(undefined8 *)(src + 0x18);
    uVar4 = *(undefined4 *)(src + 0x24);
    *(undefined4 *)(dst + 8) = *(undefined4 *)(src + 8);
    *(undefined4 *)(dst + 0x24) = uVar4;
    iVar1 = CRYPTO_dup_ex_data(8,(CRYPTO_EX_DATA *)(dst + 0x28),(CRYPTO_EX_DATA *)(src + 0x28));
    if (iVar1 != 0) {
      iVar1 = *(int *)src;
      iVar5 = *(int *)dst;
      if (iVar1 != iVar5) {
        uVar4 = 0;
        if (*(ENGINE **)(src + 4) != (ENGINE *)0x0) {
          iVar1 = ENGINE_init(*(ENGINE **)(src + 4));
          if (iVar1 == 0) {
            return (EC_KEY *)0x0;
          }
          iVar1 = *(int *)src;
          uVar4 = *(undefined4 *)(src + 4);
        }
        *(int *)dst = iVar1;
        iVar5 = *(int *)src;
        *(undefined4 *)(dst + 4) = uVar4;
      }
      if ((*(code **)(iVar5 + 0x10) == (code *)0x0) ||
         (iVar1 = (**(code **)(iVar5 + 0x10))(dst,src), iVar1 != 0)) {
        return dst;
      }
    }
  }
  return (EC_KEY *)0x0;
}
