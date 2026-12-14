// 功能：实现 i2d_ECPrivateKey：处理相关业务逻辑；调用 ERR_put_error、EC_PRIVATEKEY_new、BN_num_bits、EC_GROUP_get_degree、EC_PRIVATEKEY_free，使用字符串 "ec_asn1.c"，并访问全局量 LAB_001c8242，根据条件分支处理。
// 名称：i2d_ECPrivateKey
// 地址：0x1c810c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_ECPrivateKey(EC_KEY *key,uchar **out)

{
  undefined4 *puVar1;
  BIGNUM *a;
  int iVar2;
  uchar *__s;
  int iVar3;
  ASN1_STRING *pAVar4;
  size_t sVar5;
  uchar *buf;
  ASN1_OBJECT *pAVar6;
  int *piVar7;
  uint uVar8;
  EC_GROUP *group;
  size_t local_30;

  if ((((key == (EC_KEY *)0x0) || (*(int *)(key + 4) == 0)) || (*(int *)(key + 0xc) == 0)) ||
     ((-1 < *(int *)(key + 0x10) << 0x1e && (*(int *)(key + 8) == 0)))) {
    ERR_put_error(0x10,0xc0,0x43,"ec_asn1.c",0x4bb);
    return 0;
  }
  puVar1 = (undefined4 *)EC_PRIVATEKEY_new();
  if (puVar1 == (undefined4 *)0x0) {
    ERR_put_error(0x10,0xc0,0x41,"ec_asn1.c",0x4c0);
    return 0;
  }
  a = *(BIGNUM **)(key + 0xc);
  *puVar1 = *(undefined4 *)key;
  iVar2 = BN_num_bits(a);
  iVar3 = iVar2 + 7;
  if (iVar2 + 7 < 0) {
    iVar3 = iVar2 + 0xe;
  }
  uVar8 = iVar3 >> 3;
  iVar2 = EC_GROUP_get_degree(*(EC_GROUP **)(key + 4));
  iVar3 = iVar2 + 7;
  if (iVar2 + 7 < 0) {
    iVar3 = iVar2 + 0xe;
  }
  local_30 = iVar3 >> 3;
  if (local_30 < uVar8) {
    ERR_put_error(0x10,0xc0,100,"ec_asn1.c",0x4cd);
    EC_PRIVATEKEY_free(puVar1);
    return 0;
  }
  __s = CRYPTO_malloc(local_30,"ec_asn1.c",0x4d1);
  if (__s == (uchar *)0x0) {
    ERR_put_error(0x10,0xc0,0x41,"ec_asn1.c",0x4d3);
    EC_PRIVATEKEY_free(puVar1);
    return 0;
  }
  iVar3 = BN_bn2bin(*(BIGNUM **)(key + 0xc),__s + (local_30 - uVar8));
  if (iVar3 == 0) {
    iVar2 = 0x4d8;
    iVar3 = 3;
    goto LAB_001c8242;
  }
  if (uVar8 != local_30) {
    memset(__s,0,local_30 - uVar8);
  }
  iVar3 = ASN1_STRING_set((ASN1_STRING *)puVar1[1],__s,local_30);
  if (iVar3 == 0) {
    iVar2 = 0x4e1;
    iVar3 = 0xd;
    goto LAB_001c8242;
  }
  uVar8 = *(uint *)(key + 0x10);
  if (-1 < (int)(uVar8 << 0x1f)) {
    piVar7 = (int *)puVar1[2];
    group = *(EC_GROUP **)(key + 4);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)ECPKPARAMETERS_new();
      if (piVar7 == (int *)0x0) {
        ERR_put_error(0x10,0x9c,0x41,"ec_asn1.c",0x292);
        puVar1[2] = 0;
        goto LAB_001c8378;
      }
    }
    else if (*piVar7 == 0) {
      if ((ASN1_OBJECT *)piVar7[1] != (ASN1_OBJECT *)0x0) {
        ASN1_OBJECT_free((ASN1_OBJECT *)piVar7[1]);
      }
    }
    else if ((*piVar7 == 1) && (piVar7[1] != 0)) {
      ECPARAMETERS_free();
    }
    iVar3 = EC_GROUP_get_asn1_flag(group);
    if (iVar3 == 0) {
      *piVar7 = 1;
      pAVar6 = (ASN1_OBJECT *)FUN_001c74dc(group);
      piVar7[1] = (int)pAVar6;
joined_r0x001c836a:
      if (pAVar6 != (ASN1_OBJECT *)0x0) {
        puVar1[2] = piVar7;
        uVar8 = *(uint *)(key + 0x10);
        goto LAB_001c81c8;
      }
    }
    else {
      iVar3 = EC_GROUP_get_curve_name(group);
      if (iVar3 != 0) {
        *piVar7 = 0;
        pAVar6 = OBJ_nid2obj(iVar3);
        piVar7[1] = (int)pAVar6;
        goto joined_r0x001c836a;
      }
    }
    ECPKPARAMETERS_free(piVar7);
    puVar1[2] = 0;
LAB_001c8378:
    ERR_put_error(0x10,0xc0,0x10,"ec_asn1.c",0x4e9);
    CRYPTO_free(__s);
    EC_PRIVATEKEY_free(puVar1);
    return 0;
  }
LAB_001c81c8:
  buf = __s;
  if ((uVar8 & 2) == 0) {
    pAVar4 = ASN1_STRING_type_new(3);
    puVar1[3] = pAVar4;
    if (pAVar4 == (ASN1_STRING *)0x0) {
      iVar2 = 0x4f1;
      iVar3 = 0x41;
      goto LAB_001c8242;
    }
    sVar5 = EC_POINT_point2oct(*(EC_GROUP **)(key + 4),*(EC_POINT **)(key + 8),
                               *(point_conversion_form_t *)(key + 0x14),(uchar *)0x0,0,(BN_CTX *)0x0
                              );
    if (local_30 < sVar5) {
      buf = CRYPTO_realloc(__s,sVar5,"ec_asn1.c",0x4f9);
      if (buf == (uchar *)0x0) {
        iVar2 = 0x4fb;
        iVar3 = 0x41;
        goto LAB_001c8242;
      }
      local_30 = sVar5;
    }
    sVar5 = EC_POINT_point2oct(*(EC_GROUP **)(key + 4),*(EC_POINT **)(key + 8),
                               *(point_conversion_form_t *)(key + 0x14),buf,local_30,(BN_CTX *)0x0);
    if (sVar5 != 0) {
      pAVar4 = (ASN1_STRING *)puVar1[3];
      pAVar4->flags = pAVar4->flags & 0xfffffff0U | 8;
      iVar3 = ASN1_STRING_set(pAVar4,buf,local_30);
      if (iVar3 == 0) {
        iVar2 = 0x50b;
        iVar3 = 0xd;
        __s = buf;
        goto LAB_001c8242;
      }
      goto LAB_001c82f6;
    }
    iVar2 = 0x504;
  }
  else {
LAB_001c82f6:
    iVar3 = i2d_EC_PRIVATEKEY(puVar1,out);
    if (iVar3 != 0) {
      CRYPTO_free(buf);
      EC_PRIVATEKEY_free(puVar1);
      return iVar3;
    }
    iVar2 = 0x511;
  }
  iVar3 = 0x10;
  __s = buf;
LAB_001c8242:
  ERR_put_error(0x10,0xc0,iVar3,"ec_asn1.c",iVar2);
  CRYPTO_free(__s);
  EC_PRIVATEKEY_free(puVar1);
  return 0;
}
