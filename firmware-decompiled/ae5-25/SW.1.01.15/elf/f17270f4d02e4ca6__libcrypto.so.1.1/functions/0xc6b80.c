// 功能：实现 EC_GROUP_get_ecparameters：查询、读取或获取所需数据；调用 ECPARAMETERS_new、ERR_put_error、ASN1_OBJECT_free、ASN1_TYPE_free、EC_GROUP_method_of，使用字符串 "crypto/ec/ec_asn1.c"，并访问全局量 LAB_000c6c8a，根据条件分支处理。
// 名称：EC_GROUP_get_ecparameters
// 地址：0xc6b80
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * EC_GROUP_get_ecparameters(EC_GROUP *param_1,undefined4 *param_2)

{
  EC_METHOD *meth;
  int iVar1;
  ASN1_OBJECT *pAVar2;
  int *piVar3;
  ASN1_NULL *pAVar4;
  undefined4 *puVar5;
  BIGNUM *pBVar6;
  BIGNUM *a;
  void *data;
  void *data_00;
  ASN1_STRING *pAVar7;
  EC_POINT *pEVar8;
  point_conversion_form_t pVar9;
  ASN1_INTEGER *pAVar10;
  void *data_01;
  int iVar11;
  uint num;
  undefined4 *puVar12;
  void *local_38;
  undefined4 local_34;
  undefined4 local_30;
  long local_2c [2];

  local_38 = (void *)0x0;
  puVar5 = param_2;
  if ((param_2 == (undefined4 *)0x0) &&
     (puVar5 = (undefined4 *)ECPARAMETERS_new(), puVar5 == (undefined4 *)0x0)) {
    ERR_put_error(0x10,0x105,0x41,"crypto/ec/ec_asn1.c",0x1c4);
    goto LAB_000c6c8a;
  }
  puVar12 = (undefined4 *)puVar5[1];
  *puVar5 = 1;
  if (param_1 == (EC_GROUP *)0x0 || puVar12 == (undefined4 *)0x0) goto LAB_000c6bac;
  ASN1_OBJECT_free((ASN1_OBJECT *)*puVar12);
  ASN1_TYPE_free((ASN1_TYPE *)puVar12[1]);
  meth = EC_GROUP_method_of(param_1);
  iVar1 = EC_METHOD_get_field_type(meth);
  pAVar2 = OBJ_nid2obj(iVar1);
  *puVar12 = pAVar2;
  if (pAVar2 == (ASN1_OBJECT *)0x0) {
    iVar11 = 0x103;
    iVar1 = 8;
LAB_000c6ca8:
    ERR_put_error(0x10,0x9a,iVar1,"crypto/ec/ec_asn1.c",iVar11);
LAB_000c6cb0:
    BN_free((BIGNUM *)0x0);
LAB_000c6bac:
    ERR_put_error(0x10,0x105,0x10,"crypto/ec/ec_asn1.c",0x1cf);
  }
  else {
    if (iVar1 != 0x196) {
      if (iVar1 != 0x197) {
        iVar11 = 0x163;
        iVar1 = 0x83;
        goto LAB_000c6ca8;
      }
      piVar3 = (int *)FUN_000c6aa0();
      puVar12[1] = piVar3;
      if (piVar3 == (int *)0x0) {
        iVar11 = 0x126;
        goto LAB_000c7020;
      }
      iVar1 = EC_GROUP_get_degree(param_1);
      *piVar3 = iVar1;
      iVar1 = EC_GROUP_get_basis_type(param_1);
      if (iVar1 == 0) {
        ERR_put_error(0x10,0x9a,0x10,"crypto/ec/ec_asn1.c",0x12f);
        BN_free((BIGNUM *)0x0);
        goto LAB_000c6bac;
      }
      pAVar2 = OBJ_nid2obj(iVar1);
      piVar3[1] = (int)pAVar2;
      if (pAVar2 == (ASN1_OBJECT *)0x0) {
        iVar11 = 0x134;
        iVar1 = 8;
        pBVar6 = (BIGNUM *)0x0;
        goto LAB_000c70a2;
      }
      if (iVar1 != 0x2aa) {
        if (iVar1 == 0x2ab) {
          iVar1 = EC_GROUP_get_pentanomial_basis(param_1,&local_34,&local_30,local_2c);
          if (iVar1 == 0) goto LAB_000c6cb0;
          puVar12 = (undefined4 *)FUN_000c6a88();
          piVar3[2] = (int)puVar12;
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = local_34;
            puVar12[1] = local_30;
            puVar12[2] = local_2c[0];
            BN_free((BIGNUM *)0x0);
            goto LAB_000c6cf0;
          }
          iVar11 = 0x14f;
        }
        else {
          pAVar4 = ASN1_NULL_new();
          piVar3[2] = (int)pAVar4;
          if (pAVar4 != (ASN1_NULL *)0x0) {
LAB_000c6c60:
            BN_free((BIGNUM *)0x0);
            goto LAB_000c6cf0;
          }
          iVar11 = 0x15c;
        }
LAB_000c7020:
        iVar1 = 0x41;
        goto LAB_000c6ca8;
      }
      iVar1 = EC_GROUP_get_trinomial_basis(param_1,local_2c);
      if (iVar1 != 0) {
        pAVar10 = ASN1_INTEGER_new();
        piVar3[2] = (int)pAVar10;
        if (pAVar10 == (ASN1_INTEGER *)0x0) {
          iVar11 = 0x140;
          goto LAB_000c7020;
        }
        iVar1 = ASN1_INTEGER_set(pAVar10,local_2c[0]);
        if (iVar1 != 0) goto LAB_000c6c60;
        ERR_put_error(0x10,0x9a,0xd,"crypto/ec/ec_asn1.c",0x144);
      }
      goto LAB_000c6cb0;
    }
    pBVar6 = BN_new();
    if (pBVar6 == (BIGNUM *)0x0) {
      iVar11 = 0x109;
      goto LAB_000c7020;
    }
    iVar1 = EC_GROUP_get_curve(param_1,pBVar6,0,0,0);
    if (iVar1 == 0) {
      ERR_put_error(0x10,0x9a,0x10,"crypto/ec/ec_asn1.c",0x10e);
      BN_free(pBVar6);
      goto LAB_000c6bac;
    }
    pAVar10 = BN_to_ASN1_INTEGER(pBVar6,(ASN1_INTEGER *)0x0);
    puVar12[1] = pAVar10;
    if (pAVar10 == (ASN1_INTEGER *)0x0) {
      iVar11 = 0x114;
      iVar1 = 0xd;
LAB_000c70a2:
      ERR_put_error(0x10,0x9a,iVar1,"crypto/ec/ec_asn1.c",iVar11);
      BN_free(pBVar6);
      goto LAB_000c6bac;
    }
    BN_free(pBVar6);
LAB_000c6cf0:
    piVar3 = (int *)puVar5[2];
    if (((piVar3 == (int *)0x0) || (*piVar3 == 0)) || (piVar3[1] == 0)) {
LAB_000c6f26:
      ERR_put_error(0x10,0x105,0x10,"crypto/ec/ec_asn1.c",0x1d5);
    }
    else {
      pBVar6 = BN_new();
      if ((pBVar6 == (BIGNUM *)0x0) || (a = BN_new(), a == (BIGNUM *)0x0)) {
        data_00 = (void *)0x0;
        ERR_put_error(0x10,0x99,0x41,"crypto/ec/ec_asn1.c",0x179);
        data = (void *)0x0;
        a = (BIGNUM *)0x0;
LAB_000c6efe:
        CRYPTO_free(data);
        CRYPTO_free(data_00);
        BN_free(pBVar6);
        BN_free(a);
        goto LAB_000c6f26;
      }
      iVar1 = EC_GROUP_get_curve(param_1,0,pBVar6,a,0);
      if (iVar1 == 0) {
        ERR_put_error(0x10,0x99,0x10,"crypto/ec/ec_asn1.c",0x17f);
        data_00 = (void *)0x0;
        data = (void *)0x0;
        goto LAB_000c6efe;
      }
      iVar1 = EC_GROUP_get_degree(param_1);
      num = iVar1 + 7U >> 3;
      data = CRYPTO_malloc(num,"crypto/ec/ec_asn1.c",0x189);
      if ((data == (void *)0x0) ||
         (data_00 = CRYPTO_malloc(num,"crypto/ec/ec_asn1.c",0x18a), data_00 == (void *)0x0)) {
        data_00 = (void *)0x0;
        ERR_put_error(0x10,0x99,0x41,"crypto/ec/ec_asn1.c",0x18b);
        goto LAB_000c6efe;
      }
      iVar1 = BN_bn2binpad(pBVar6,data,num);
      if ((iVar1 < 0) || (iVar1 = BN_bn2binpad(a,data_00,num), iVar1 < 0)) {
        ERR_put_error(0x10,0x99,3,"crypto/ec/ec_asn1.c",400);
        goto LAB_000c6efe;
      }
      iVar1 = ASN1_OCTET_STRING_set((ASN1_STRING *)*piVar3,data,num);
      if ((iVar1 == 0) ||
         (iVar1 = ASN1_OCTET_STRING_set((ASN1_STRING *)piVar3[1],data_00,num), iVar1 == 0)) {
        iVar1 = 0x197;
LAB_000c7088:
        ERR_put_error(0x10,0x99,0xd,"crypto/ec/ec_asn1.c",iVar1);
        goto LAB_000c6efe;
      }
      data_01 = *(void **)(param_1 + 0x1c);
      if (data_01 == (void *)0x0) {
        ASN1_BIT_STRING_free((ASN1_STRING *)piVar3[2]);
        piVar3[2] = 0;
      }
      else {
        pAVar7 = (ASN1_STRING *)piVar3[2];
        if (pAVar7 == (ASN1_STRING *)0x0) {
          pAVar7 = ASN1_BIT_STRING_new();
          piVar3[2] = (int)pAVar7;
          if (pAVar7 == (ASN1_BIT_STRING *)0x0) {
            ERR_put_error(0x10,0x99,0x41,"crypto/ec/ec_asn1.c",0x19f);
            goto LAB_000c6efe;
          }
          data_01 = *(void **)(param_1 + 0x1c);
        }
        iVar1 = *(int *)(param_1 + 0x20);
        pAVar7->flags = pAVar7->flags & 0xfffffff0U | 8;
        iVar1 = ASN1_BIT_STRING_set(pAVar7,data_01,iVar1);
        if (iVar1 == 0) {
          iVar1 = 0x1a6;
          goto LAB_000c7088;
        }
      }
      CRYPTO_free(data);
      CRYPTO_free(data_00);
      BN_free(pBVar6);
      BN_free(a);
      pEVar8 = EC_GROUP_get0_generator(param_1);
      if (pEVar8 == (EC_POINT *)0x0) {
        ERR_put_error(0x10,0x105,0x71,"crypto/ec/ec_asn1.c",0x1db);
      }
      else {
        pVar9 = EC_GROUP_get_point_conversion_form(param_1);
        iVar1 = EC_POINT_point2buf(param_1,pEVar8,pVar9,&local_38,0);
        if (iVar1 == 0) {
          ERR_put_error(0x10,0x105,0x10,"crypto/ec/ec_asn1.c",0x1e3);
        }
        else {
          pAVar7 = (ASN1_STRING *)puVar5[3];
          if (pAVar7 == (ASN1_STRING *)0x0) {
            pAVar7 = ASN1_OCTET_STRING_new();
            puVar5[3] = pAVar7;
            if (pAVar7 == (ASN1_OCTET_STRING *)0x0) {
              CRYPTO_free(local_38);
              ERR_put_error(0x10,0x105,0x41,"crypto/ec/ec_asn1.c",0x1e8);
              goto LAB_000c6bc4;
            }
          }
          ASN1_STRING_set0(pAVar7,local_38,iVar1);
          pBVar6 = (BIGNUM *)EC_GROUP_get0_order(param_1);
          if (pBVar6 == (BIGNUM *)0x0) {
            ERR_put_error(0x10,0x105,0x10,"crypto/ec/ec_asn1.c",0x1f0);
          }
          else {
            pAVar10 = BN_to_ASN1_INTEGER(pBVar6,(ASN1_INTEGER *)puVar5[4]);
            puVar5[4] = pAVar10;
            if (pAVar10 == (ASN1_INTEGER *)0x0) {
              iVar1 = 0x1f5;
            }
            else {
              pBVar6 = (BIGNUM *)EC_GROUP_get0_cofactor(param_1);
              if (pBVar6 == (BIGNUM *)0x0) {
                return puVar5;
              }
              pAVar10 = BN_to_ASN1_INTEGER(pBVar6,(ASN1_INTEGER *)puVar5[5]);
              puVar5[5] = pAVar10;
              if (pAVar10 != (ASN1_INTEGER *)0x0) {
                return puVar5;
              }
              iVar1 = 0x1fe;
            }
            ERR_put_error(0x10,0x105,0xd,"crypto/ec/ec_asn1.c",iVar1);
          }
        }
      }
    }
  }
LAB_000c6bc4:
  if (param_2 != (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
LAB_000c6c8a:
  ECPARAMETERS_free(puVar5);
  return (undefined4 *)0x0;
}
