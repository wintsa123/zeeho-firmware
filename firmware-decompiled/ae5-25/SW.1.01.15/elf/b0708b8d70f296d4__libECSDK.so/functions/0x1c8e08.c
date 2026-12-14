// 功能：实现 EC_KEY_precompute_mult：处理相关业务逻辑；调用 EC_EX_DATA_free_data、CRYPTO_malloc、ERR_put_error、EC_GROUP_get0_generator、BN_CTX_end，使用字符串 "ec_mult.c"，并访问全局量 LAB_001ff1d0_1，根据条件分支处理。
// 名称：EC_KEY_precompute_mult
// 地址：0x1c8e08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_KEY_precompute_mult(EC_KEY *key,BN_CTX *ctx)

{
  uint uVar1;
  EC_GROUP *group;
  int iVar2;
  undefined4 *ptr;
  EC_POINT *pEVar3;
  BIGNUM *order;
  uint uVar4;
  EC_POINT **points;
  EC_POINT *pEVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  size_t num;
  EC_POINT **ppEVar7;
  EC_POINT **ppEVar8;
  int *ptr_00;
  EC_POINT **ppEVar9;
  size_t sVar10;
  EC_POINT *dst;
  BN_CTX *pBStack_4c;
  undefined4 uStack_3c;
  uint uStack_38;

  group = *(EC_GROUP **)(key + 4);
  if (group == (EC_GROUP *)0x0) {
    return 0;
  }
  if (*(int *)(*(int *)group + 0x78) != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)group + 0x7c);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      return 1;
    }
                    /* WARNING: Could not recover jumptable at 0x001ff036. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*UNRECOVERED_JUMPTABLE)();
    return iVar2;
  }
  EC_EX_DATA_free_data(group + 0x44,&LAB_001ff1d0_1,&DAT_001ff779,&DAT_001ff7cd);
  if (group == (EC_GROUP *)0x0) {
    return 0;
  }
  ptr = CRYPTO_malloc(0x1c,"ec_mult.c",0x6b);
  if (ptr == (undefined4 *)0x0) {
    ERR_put_error(0x10,0xc4,0x41,"ec_mult.c",0x6d);
    return 0;
  }
  *ptr = group;
  ptr[1] = 8;
  ptr[2] = 0;
  ptr[4] = 0;
  ptr[5] = 0;
  ptr[3] = 4;
  ptr[6] = 1;
  pEVar3 = EC_GROUP_get0_generator(group);
  if (pEVar3 == (EC_POINT *)0x0) {
    ERR_put_error(0x10,0xbc,0x71,"ec_mult.c",0x3f3);
    if (ctx != (BN_CTX *)0x0) {
      BN_CTX_end(ctx);
    }
LAB_002002b4:
    points = (EC_POINT **)0x0;
    iVar2 = CRYPTO_add_lock(ptr + 6,-1,0x24,"ec_mult.c",0x8d);
    if (0 < iVar2) {
      return 0;
    }
    pEVar5 = (EC_POINT *)0x0;
    dst = (EC_POINT *)0x0;
LAB_002002d6:
    ptr_00 = (int *)ptr[4];
    if (ptr_00 != (int *)0x0) {
      pEVar3 = (EC_POINT *)*ptr_00;
      if (pEVar3 != (EC_POINT *)0x0) {
        do {
          EC_POINT_free(pEVar3);
          ptr_00 = ptr_00 + 1;
          pEVar3 = (EC_POINT *)*ptr_00;
        } while (pEVar3 != (EC_POINT *)0x0);
        ptr_00 = (int *)ptr[4];
      }
      CRYPTO_free(ptr_00);
    }
    CRYPTO_free(ptr);
LAB_00200242:
    iVar2 = 0;
    if (points != (EC_POINT **)0x0) {
      pEVar3 = *points;
      if (pEVar3 != (EC_POINT *)0x0) {
        ppEVar7 = points;
        do {
          EC_POINT_free(pEVar3);
          ppEVar7 = ppEVar7 + 1;
          pEVar3 = *ppEVar7;
        } while (pEVar3 != (EC_POINT *)0x0);
      }
      iVar2 = 0;
      CRYPTO_free(points);
    }
LAB_0020025e:
    if (pEVar5 == (EC_POINT *)0x0) goto LAB_00200266;
  }
  else {
    if (ctx == (BN_CTX *)0x0) {
      ctx = BN_CTX_new();
      if (ctx == (BN_CTX *)0x0) goto LAB_002002b4;
      BN_CTX_start(ctx);
      order = BN_CTX_get(ctx);
      pBStack_4c = ctx;
      if (order != (BIGNUM *)0x0) goto LAB_002001da;
      BN_CTX_end(ctx);
      points = (EC_POINT **)0x0;
      pEVar5 = (EC_POINT *)0x0;
      dst = (EC_POINT *)0x0;
LAB_00200222:
      BN_CTX_free(pBStack_4c);
LAB_00200228:
      iVar2 = CRYPTO_add_lock(ptr + 6,-1,0x24,"ec_mult.c",0x8d);
      if (iVar2 < 1) goto LAB_002002d6;
      goto LAB_00200242;
    }
    BN_CTX_start(ctx);
    order = BN_CTX_get(ctx);
    if (order == (BIGNUM *)0x0) {
      BN_CTX_end(ctx);
      points = (EC_POINT **)0x0;
      pEVar5 = (EC_POINT *)0x0;
      dst = (EC_POINT *)0x0;
      goto LAB_00200228;
    }
    pBStack_4c = (BN_CTX *)0x0;
LAB_002001da:
    iVar2 = EC_GROUP_get_order(group,order,ctx);
    if (iVar2 == 0) {
      points = (EC_POINT **)0x0;
      pEVar5 = (EC_POINT *)0x0;
      dst = (EC_POINT *)0x0;
LAB_002001ee:
      BN_CTX_end(ctx);
      if (pBStack_4c != (BN_CTX *)0x0) goto LAB_00200222;
      goto LAB_00200228;
    }
    if (order->top == 0) {
      ERR_put_error(0x10,0xbc,0x72,"ec_mult.c",0x405);
      points = (EC_POINT **)0x0;
      pEVar5 = (EC_POINT *)0x0;
      dst = (EC_POINT *)0x0;
      goto LAB_002001ee;
    }
    uVar4 = BN_num_bits(order);
    if (uVar4 < 2000) {
      if (uVar4 < 800) {
        uStack_38 = 8;
        uStack_3c = 4;
        iVar2 = 3;
      }
      else {
        uStack_38 = 0x10;
        uStack_3c = 5;
        iVar2 = 4;
      }
    }
    else {
      uStack_38 = 0x20;
      iVar2 = 5;
      uStack_3c = 6;
    }
    uVar1 = uStack_38;
    uVar4 = uVar4 + 7 >> 3;
    num = uVar4 << iVar2;
    points = CRYPTO_malloc((num + 1) * 4,"ec_mult.c",0x41f);
    if (points == (EC_POINT **)0x0) {
      ERR_put_error(0x10,0xbc,0x41,"ec_mult.c",0x421);
      pEVar5 = (EC_POINT *)0x0;
      dst = (EC_POINT *)0x0;
      goto LAB_002001ee;
    }
    points[num] = (EC_POINT *)0x0;
    if (num != 0) {
      sVar10 = 0;
      ppEVar7 = points + -1;
      do {
        sVar10 = sVar10 + 1;
        pEVar5 = EC_POINT_new(group);
        ppEVar7 = ppEVar7 + 1;
        *ppEVar7 = pEVar5;
        if (pEVar5 == (EC_POINT *)0x0) {
          iVar2 = 0x429;
          pEVar5 = (EC_POINT *)0x0;
          goto LAB_00200384;
        }
      } while (num != sVar10);
    }
    pEVar5 = EC_POINT_new(group);
    if ((pEVar5 == (EC_POINT *)0x0) || (dst = EC_POINT_new(group), dst == (EC_POINT *)0x0)) {
      iVar2 = 0x42f;
LAB_00200384:
      ERR_put_error(0x10,0xbc,0x41,"ec_mult.c",iVar2);
      dst = (EC_POINT *)0x0;
      goto LAB_002001ee;
    }
    iVar2 = EC_POINT_copy(dst,pEVar3);
    if (iVar2 == 0) goto LAB_002001ee;
    if (uVar4 != 0) {
      uStack_38 = 0;
      ppEVar7 = points;
      do {
        iVar2 = EC_POINT_dbl(group,pEVar5,dst,ctx);
        if (iVar2 == 0) goto LAB_002001ee;
        iVar2 = EC_POINT_copy(*ppEVar7,dst);
        if (iVar2 == 0) goto LAB_002001ee;
        ppEVar9 = ppEVar7 + uVar1;
        ppEVar8 = ppEVar7 + 1;
        do {
          ppEVar7 = ppEVar8 + 1;
          iVar2 = EC_POINT_add(group,*ppEVar8,pEVar5,ppEVar8[-1],ctx);
          if (iVar2 == 0) goto LAB_002001ee;
          ppEVar8 = ppEVar7;
        } while (ppEVar7 != ppEVar9);
        if (uStack_38 < uVar4 - 1) {
          iVar2 = EC_POINT_dbl(group,dst,pEVar5,ctx);
          if (iVar2 == 0) goto LAB_002001ee;
          iVar2 = 6;
          do {
            iVar6 = EC_POINT_dbl(group,dst,dst,ctx);
            if (iVar6 == 0) goto LAB_002001ee;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        uStack_38 = uStack_38 + 1;
      } while (uVar4 != uStack_38);
    }
    iVar2 = EC_POINTs_make_affine(group,num,points,ctx);
    if (iVar2 == 0) goto LAB_002001ee;
    *ptr = group;
    ptr[3] = uStack_3c;
    ptr[4] = points;
    ptr[2] = uVar4;
    ptr[1] = 8;
    ptr[5] = num;
    iVar2 = EC_EX_DATA_set_data(group + 0x44,ptr,&LAB_001ff1d0_1,&DAT_001ff779,&DAT_001ff7cd);
    if (iVar2 == 0) {
      points = (EC_POINT **)0x0;
      goto LAB_002001ee;
    }
    BN_CTX_end(ctx);
    if (pBStack_4c != (BN_CTX *)0x0) {
      iVar2 = 1;
      BN_CTX_free(pBStack_4c);
      goto LAB_0020025e;
    }
    iVar2 = 1;
  }
  EC_POINT_free(pEVar5);
LAB_00200266:
  if (dst != (EC_POINT *)0x0) {
    EC_POINT_free(dst);
  }
  return iVar2;
}
