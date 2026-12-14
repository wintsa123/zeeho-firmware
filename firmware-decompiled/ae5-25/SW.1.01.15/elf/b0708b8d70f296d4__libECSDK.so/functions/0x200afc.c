// 功能：实现 ec_curve_nid_from_params：处理相关业务逻辑；调用 EC_GROUP_method_of、EC_GROUP_get_curve_name、EC_METHOD_get_field_type、EC_GROUP_get_seed_len、EC_GROUP_get0_seed，使用字符串 "ec_curve.c"，并访问全局量 LAB_00200bba，根据条件分支处理。
// 名称：ec_curve_nid_from_params
// 地址：0x200afc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ec_curve_nid_from_params(EC_GROUP *param_1,BN_CTX *param_2)

{
  int *piVar1;
  EC_METHOD *meth;
  int iVar2;
  int iVar3;
  size_t sVar4;
  uchar *__s2;
  int iVar5;
  int iVar6;
  void *__s1;
  BIGNUM *pBVar7;
  int iVar8;
  EC_POINT *pEVar9;
  BIGNUM **ppBVar10;
  BIGNUM **ppBVar11;
  undefined4 *puVar12;
  int iVar13;
  BIGNUM **ppBVar14;
  size_t __n;
  void *pvVar15;
  bool bVar16;
  BIGNUM *local_40 [7];

  local_40[1] = (BIGNUM *)0x0;
  local_40[0] = (BIGNUM *)0x0;
  local_40[2] = (BIGNUM *)0x0;
  local_40[3] = (BIGNUM *)0x0;
  local_40[4] = (BIGNUM *)0x0;
  local_40[5] = (BIGNUM *)0x0;
  meth = EC_GROUP_method_of(param_1);
  if (meth == (EC_METHOD *)0x0) {
    return -1;
  }
  iVar2 = EC_GROUP_get_curve_name(param_1);
  iVar3 = EC_METHOD_get_field_type(meth);
  sVar4 = EC_GROUP_get_seed_len(param_1);
  __s2 = EC_GROUP_get0_seed(param_1);
  BN_CTX_start(param_2);
  iVar5 = BN_num_bits((BIGNUM *)(param_1 + 8));
  iVar8 = iVar5 + 7;
  if (iVar5 + 7 < 0) {
    iVar8 = iVar5 + 0xe;
  }
  iVar6 = BN_num_bits((BIGNUM *)(param_1 + 0x48));
  iVar5 = iVar6 + 0xe;
  if (-1 < iVar6 + 7) {
    iVar5 = iVar6 + 7;
  }
  iVar6 = iVar5 >> 3;
  if (iVar5 >> 3 < iVar8 >> 3) {
    iVar6 = iVar8 >> 3;
  }
  __s1 = CRYPTO_malloc(iVar6 * 6,"ec_curve.c",0xce2);
  if (__s1 != (void *)0x0) {
    ppBVar10 = local_40;
    do {
      pBVar7 = BN_CTX_get(param_2);
      ppBVar11 = ppBVar10 + 1;
      *ppBVar10 = pBVar7;
      if (pBVar7 == (BIGNUM *)0x0) goto LAB_00200bba;
      ppBVar10 = ppBVar11;
    } while (local_40 + 6 != ppBVar11);
    iVar8 = ec_group_get_curve(param_1,local_40[0],local_40[1],local_40[2],param_2);
    if ((((iVar8 != 0) && (pEVar9 = EC_GROUP_get0_generator(param_1), pEVar9 != (EC_POINT *)0x0)) &&
        (iVar8 = ec_point_get_affine_coordinates(param_1,pEVar9,local_40[3],local_40[4],param_2),
        iVar8 != 0)) && (iVar8 = EC_GROUP_get_order(param_1,local_40[5],param_2), iVar8 != 0)) {
      ppBVar10 = local_40;
      pvVar15 = __s1;
      do {
        ppBVar14 = ppBVar10 + 1;
        iVar8 = bn_bn2binpad(*ppBVar10,pvVar15,iVar6);
        if (iVar8 < 1) goto LAB_00200bba;
        ppBVar10 = ppBVar14;
        pvVar15 = (void *)((int)pvVar15 + iVar6);
      } while (ppBVar14 != ppBVar11);
      __n = 0x14;
      iVar8 = 0x196;
      puVar12 = (undefined4 *)&UNK_0031f3a4;
      while( true ) {
        if ((iVar3 == iVar8) && (iVar8 = puVar12[-0x10], *(int *)(iVar8 + 8) == iVar6)) {
          iVar13 = puVar12[-0x11];
          bVar16 = iVar13 == iVar2;
          iVar5 = iVar13 - iVar2;
          if (!bVar16) {
            iVar5 = iVar2;
          }
          if (((((bVar16 || iVar2 == 0) || iVar5 < 0 != (bVar16 && SBORROW4(iVar13,iVar2))) &&
               ((*(int *)(param_1 + 0x20) == 0 ||
                (((*(int *)(param_1 + 0x20) == 1 &&
                  (**(int **)(param_1 + 0x1c) == *(int *)(iVar8 + 0xc))) &&
                 ((**(int **)(param_1 + 0x1c) == 0 || (*(int *)(param_1 + 0x28) == 0)))))))) &&
              ((sVar4 == 0 || __n == 0 ||
               ((__n == sVar4 && (iVar5 = memcmp((void *)(iVar8 + 0x10),__s2,__n), iVar5 == 0))))))
             && (iVar8 = memcmp(__s1,(void *)(iVar8 + 0x10 + __n),iVar6 * 6), iVar8 == 0))
          goto LAB_00200bbe;
        }
        if (puVar12 == &DAT_0031f8a4) break;
        piVar1 = puVar12 + -0xc;
        HintPreloadData(puVar12);
        puVar12 = puVar12 + 4;
        iVar8 = *(int *)*piVar1;
        __n = ((int *)*piVar1)[1];
      }
      iVar13 = 0;
      goto LAB_00200bbe;
    }
  }
LAB_00200bba:
  iVar13 = -1;
LAB_00200bbe:
  CRYPTO_free(__s1);
  BN_CTX_end(param_2);
  return iVar13;
}
