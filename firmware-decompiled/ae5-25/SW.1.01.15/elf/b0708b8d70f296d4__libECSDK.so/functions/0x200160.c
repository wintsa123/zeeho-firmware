// 功能：实现 ec_wNAF_precompute_mult：处理相关业务逻辑；调用 EC_EX_DATA_free_data、CRYPTO_malloc、ERR_put_error、EC_GROUP_get0_generator、BN_CTX_end，使用字符串 "ec_mult.c"，并访问全局量 LAB_001ff1d0_1，根据条件分支处理。
// 名称：ec_wNAF_precompute_mult
// 地址：0x200160
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ec_wNAF_precompute_mult(EC_GROUP *param_1,BN_CTX *param_2)

{
  uint uVar1;
  undefined4 *ptr;
  EC_POINT *pEVar2;
  BIGNUM *order;
  int iVar3;
  uint uVar4;
  EC_POINT **points;
  EC_POINT *pEVar5;
  int iVar6;
  size_t num;
  EC_POINT **ppEVar7;
  undefined4 uVar8;
  EC_POINT **ppEVar9;
  int *ptr_00;
  EC_POINT **ppEVar10;
  size_t sVar11;
  EC_POINT *dst;
  BN_CTX *local_4c;
  undefined4 local_3c;
  uint local_38;

  EC_EX_DATA_free_data(param_1 + 0x44,&LAB_001ff1d0_1,&DAT_001ff779,&DAT_001ff7cd);
  if (param_1 == (EC_GROUP *)0x0) {
    return 0;
  }
  ptr = CRYPTO_malloc(0x1c,"ec_mult.c",0x6b);
  if (ptr == (undefined4 *)0x0) {
    ERR_put_error(0x10,0xc4,0x41,"ec_mult.c",0x6d);
    return 0;
  }
  *ptr = param_1;
  ptr[1] = 8;
  ptr[2] = 0;
  ptr[4] = 0;
  ptr[5] = 0;
  ptr[3] = 4;
  ptr[6] = 1;
  pEVar2 = EC_GROUP_get0_generator(param_1);
  if (pEVar2 == (EC_POINT *)0x0) {
    ERR_put_error(0x10,0xbc,0x71,"ec_mult.c",0x3f3);
    if (param_2 != (BN_CTX *)0x0) {
      BN_CTX_end(param_2);
    }
LAB_002002b4:
    points = (EC_POINT **)0x0;
    iVar3 = CRYPTO_add_lock(ptr + 6,-1,0x24,"ec_mult.c",0x8d);
    if (0 < iVar3) {
      return 0;
    }
    pEVar5 = (EC_POINT *)0x0;
    dst = (EC_POINT *)0x0;
LAB_002002d6:
    ptr_00 = (int *)ptr[4];
    if (ptr_00 != (int *)0x0) {
      pEVar2 = (EC_POINT *)*ptr_00;
      if (pEVar2 != (EC_POINT *)0x0) {
        do {
          EC_POINT_free(pEVar2);
          ptr_00 = ptr_00 + 1;
          pEVar2 = (EC_POINT *)*ptr_00;
        } while (pEVar2 != (EC_POINT *)0x0);
        ptr_00 = (int *)ptr[4];
      }
      CRYPTO_free(ptr_00);
    }
    CRYPTO_free(ptr);
LAB_00200242:
    uVar8 = 0;
    if (points != (EC_POINT **)0x0) {
      pEVar2 = *points;
      if (pEVar2 != (EC_POINT *)0x0) {
        ppEVar7 = points;
        do {
          EC_POINT_free(pEVar2);
          ppEVar7 = ppEVar7 + 1;
          pEVar2 = *ppEVar7;
        } while (pEVar2 != (EC_POINT *)0x0);
      }
      uVar8 = 0;
      CRYPTO_free(points);
    }
LAB_0020025e:
    if (pEVar5 == (EC_POINT *)0x0) goto LAB_00200266;
  }
  else {
    if (param_2 == (BN_CTX *)0x0) {
      param_2 = BN_CTX_new();
      if (param_2 == (BN_CTX *)0x0) goto LAB_002002b4;
      BN_CTX_start(param_2);
      order = BN_CTX_get(param_2);
      local_4c = param_2;
      if (order != (BIGNUM *)0x0) goto LAB_002001da;
      BN_CTX_end(param_2);
      points = (EC_POINT **)0x0;
      pEVar5 = (EC_POINT *)0x0;
      dst = (EC_POINT *)0x0;
LAB_00200222:
      BN_CTX_free(local_4c);
LAB_00200228:
      iVar3 = CRYPTO_add_lock(ptr + 6,-1,0x24,"ec_mult.c",0x8d);
      if (iVar3 < 1) goto LAB_002002d6;
      goto LAB_00200242;
    }
    BN_CTX_start(param_2);
    order = BN_CTX_get(param_2);
    if (order == (BIGNUM *)0x0) {
      BN_CTX_end(param_2);
      points = (EC_POINT **)0x0;
      pEVar5 = (EC_POINT *)0x0;
      dst = (EC_POINT *)0x0;
      goto LAB_00200228;
    }
    local_4c = (BN_CTX *)0x0;
LAB_002001da:
    iVar3 = EC_GROUP_get_order(param_1,order,param_2);
    if (iVar3 == 0) {
      points = (EC_POINT **)0x0;
      pEVar5 = (EC_POINT *)0x0;
      dst = (EC_POINT *)0x0;
LAB_002001ee:
      BN_CTX_end(param_2);
      if (local_4c != (BN_CTX *)0x0) goto LAB_00200222;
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
        local_38 = 8;
        local_3c = 4;
        iVar3 = 3;
      }
      else {
        local_38 = 0x10;
        local_3c = 5;
        iVar3 = 4;
      }
    }
    else {
      local_38 = 0x20;
      iVar3 = 5;
      local_3c = 6;
    }
    uVar1 = local_38;
    uVar4 = uVar4 + 7 >> 3;
    num = uVar4 << iVar3;
    points = CRYPTO_malloc((num + 1) * 4,"ec_mult.c",0x41f);
    if (points == (EC_POINT **)0x0) {
      ERR_put_error(0x10,0xbc,0x41,"ec_mult.c",0x421);
      pEVar5 = (EC_POINT *)0x0;
      dst = (EC_POINT *)0x0;
      goto LAB_002001ee;
    }
    points[num] = (EC_POINT *)0x0;
    if (num != 0) {
      sVar11 = 0;
      ppEVar7 = points + -1;
      do {
        sVar11 = sVar11 + 1;
        pEVar5 = EC_POINT_new(param_1);
        ppEVar7 = ppEVar7 + 1;
        *ppEVar7 = pEVar5;
        if (pEVar5 == (EC_POINT *)0x0) {
          iVar3 = 0x429;
          pEVar5 = (EC_POINT *)0x0;
          goto LAB_00200384;
        }
      } while (num != sVar11);
    }
    pEVar5 = EC_POINT_new(param_1);
    if ((pEVar5 == (EC_POINT *)0x0) || (dst = EC_POINT_new(param_1), dst == (EC_POINT *)0x0)) {
      iVar3 = 0x42f;
LAB_00200384:
      ERR_put_error(0x10,0xbc,0x41,"ec_mult.c",iVar3);
      dst = (EC_POINT *)0x0;
      goto LAB_002001ee;
    }
    iVar3 = EC_POINT_copy(dst,pEVar2);
    if (iVar3 == 0) goto LAB_002001ee;
    if (uVar4 != 0) {
      local_38 = 0;
      ppEVar7 = points;
      do {
        iVar3 = EC_POINT_dbl(param_1,pEVar5,dst,param_2);
        if (iVar3 == 0) goto LAB_002001ee;
        iVar3 = EC_POINT_copy(*ppEVar7,dst);
        if (iVar3 == 0) goto LAB_002001ee;
        ppEVar10 = ppEVar7 + uVar1;
        ppEVar9 = ppEVar7 + 1;
        do {
          ppEVar7 = ppEVar9 + 1;
          iVar3 = EC_POINT_add(param_1,*ppEVar9,pEVar5,ppEVar9[-1],param_2);
          if (iVar3 == 0) goto LAB_002001ee;
          ppEVar9 = ppEVar7;
        } while (ppEVar7 != ppEVar10);
        if (local_38 < uVar4 - 1) {
          iVar3 = EC_POINT_dbl(param_1,dst,pEVar5,param_2);
          if (iVar3 == 0) goto LAB_002001ee;
          iVar3 = 6;
          do {
            iVar6 = EC_POINT_dbl(param_1,dst,dst,param_2);
            if (iVar6 == 0) goto LAB_002001ee;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
        local_38 = local_38 + 1;
      } while (uVar4 != local_38);
    }
    iVar3 = EC_POINTs_make_affine(param_1,num,points,param_2);
    if (iVar3 == 0) goto LAB_002001ee;
    *ptr = param_1;
    ptr[3] = local_3c;
    ptr[4] = points;
    ptr[2] = uVar4;
    ptr[1] = 8;
    ptr[5] = num;
    iVar3 = EC_EX_DATA_set_data(param_1 + 0x44,ptr,&LAB_001ff1d0_1,&DAT_001ff779,&DAT_001ff7cd);
    if (iVar3 == 0) {
      points = (EC_POINT **)0x0;
      goto LAB_002001ee;
    }
    BN_CTX_end(param_2);
    if (local_4c != (BN_CTX *)0x0) {
      uVar8 = 1;
      BN_CTX_free(local_4c);
      goto LAB_0020025e;
    }
    uVar8 = 1;
  }
  EC_POINT_free(pEVar5);
LAB_00200266:
  if (dst != (EC_POINT *)0x0) {
    EC_POINT_free(dst);
  }
  return uVar8;
}
