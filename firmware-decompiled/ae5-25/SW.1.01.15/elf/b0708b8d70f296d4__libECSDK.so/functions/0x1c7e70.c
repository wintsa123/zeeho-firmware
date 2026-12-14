// 功能：实现 d2i_ECPrivateKey：处理相关业务逻辑；调用 d2i_EC_PRIVATEKEY、ERR_put_error、EC_KEY_new、BN_bin2bn、EC_POINT_clear_free，使用字符串 "ec_asn1.c"，并访问全局量 LAB_001c7eee，根据条件分支处理。
// 名称：d2i_ECPrivateKey
// 地址：0x1c7e70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_KEY * d2i_ECPrivateKey(EC_KEY **key,uchar **in,long len)

{
  undefined4 *puVar1;
  EC_GROUP *pEVar2;
  BIGNUM *pBVar3;
  EC_POINT *r;
  undefined4 uVar4;
  byte *buf;
  int iVar5;
  size_t len_00;
  EC_KEY *key_00;
  int *piVar6;
  size_t *psVar7;
  uchar *local_1c;

  local_1c = *in;
  puVar1 = (undefined4 *)d2i_EC_PRIVATEKEY(0,&local_1c);
  if (puVar1 == (undefined4 *)0x0) {
    ERR_put_error(0x10,0x92,0x10,"ec_asn1.c",0x455);
    return (EC_KEY *)0x0;
  }
  if (((key == (EC_KEY **)0x0) || (key_00 = *key, key_00 == (EC_KEY *)0x0)) &&
     (key_00 = EC_KEY_new(), key_00 == (EC_KEY *)0x0)) {
    ERR_put_error(0x10,0x92,0x41,"ec_asn1.c",0x45b);
    goto LAB_001c7eee;
  }
  piVar6 = (int *)puVar1[2];
  pEVar2 = *(EC_GROUP **)(key_00 + 4);
  if (piVar6 == (int *)0x0) {
    if (pEVar2 == (EC_GROUP *)0x0) goto LAB_001c7ec6;
    piVar6 = (int *)puVar1[1];
    *(undefined4 *)key_00 = *puVar1;
    if (piVar6 == (int *)0x0) goto LAB_001c7f1e;
LAB_001c7f62:
    pBVar3 = BN_bin2bn((uchar *)piVar6[2],*piVar6,*(BIGNUM **)(key_00 + 0xc));
    *(BIGNUM **)(key_00 + 0xc) = pBVar3;
    if (pBVar3 == (BIGNUM *)0x0) {
      ERR_put_error(0x10,0x92,3,"ec_asn1.c",0x473);
    }
    else {
      if (*(EC_POINT **)(key_00 + 8) != (EC_POINT *)0x0) {
        EC_POINT_clear_free(*(EC_POINT **)(key_00 + 8));
      }
      r = EC_POINT_new(*(EC_GROUP **)(key_00 + 4));
      *(EC_POINT **)(key_00 + 8) = r;
      if (r == (EC_POINT *)0x0) {
        ERR_put_error(0x10,0x92,0x10,"ec_asn1.c",0x47f);
      }
      else {
        psVar7 = (size_t *)puVar1[3];
        if (psVar7 == (size_t *)0x0) {
          iVar5 = EC_POINT_mul(*(EC_GROUP **)(key_00 + 4),r,*(BIGNUM **)(key_00 + 0xc),
                               (EC_POINT *)0x0,(BIGNUM *)0x0,(BN_CTX *)0x0);
          if (iVar5 != 0) {
            *(uint *)(key_00 + 0x10) = *(uint *)(key_00 + 0x10) | 2;
LAB_001c7fb2:
            if (key != (EC_KEY **)0x0) {
              *key = key_00;
            }
            *in = local_1c;
            goto LAB_001c7eee;
          }
          ERR_put_error(0x10,0x92,0x10,"ec_asn1.c",0x49a);
        }
        else {
          len_00 = *psVar7;
          if ((int)len_00 < 1) {
            ERR_put_error(0x10,0x92,100,"ec_asn1.c",0x48d);
          }
          else {
            buf = (byte *)psVar7[2];
            *(uint *)(key_00 + 0x14) = *buf & 0xfffffffe;
            iVar5 = EC_POINT_oct2point(*(EC_GROUP **)(key_00 + 4),r,buf,len_00,(BN_CTX *)0x0);
            if (iVar5 != 0) goto LAB_001c7fb2;
            ERR_put_error(0x10,0x92,0x10,"ec_asn1.c",0x494);
          }
        }
      }
    }
  }
  else {
    if (pEVar2 != (EC_GROUP *)0x0) {
      EC_GROUP_free(pEVar2);
      piVar6 = (int *)puVar1[2];
      if (piVar6 == (int *)0x0) {
        ERR_put_error(0x10,0x9e,0x7c,"ec_asn1.c",0x3fe);
        *(undefined4 *)(key_00 + 4) = 0;
        goto LAB_001c7ec6;
      }
    }
    iVar5 = *piVar6;
    if (iVar5 == 0) {
      iVar5 = OBJ_obj2nid((ASN1_OBJECT *)piVar6[1]);
      pEVar2 = EC_GROUP_new_by_curve_name(iVar5);
      if (pEVar2 != (EC_GROUP *)0x0) {
        EC_GROUP_set_asn1_flag(pEVar2,1);
LAB_001c7f14:
        uVar4 = *puVar1;
        piVar6 = (int *)puVar1[1];
        *(EC_GROUP **)(key_00 + 4) = pEVar2;
        *(undefined4 *)key_00 = uVar4;
        if (piVar6 != (int *)0x0) goto LAB_001c7f62;
LAB_001c7f1e:
        ERR_put_error(0x10,0x92,0x7d,"ec_asn1.c",0x477);
        goto LAB_001c7eda;
      }
      ERR_put_error(0x10,0x9e,0x77,"ec_asn1.c",0x406);
      *(undefined4 *)(key_00 + 4) = 0;
    }
    else if (iVar5 == 1) {
      pEVar2 = (EC_GROUP *)FUN_001c6c94(piVar6[1]);
      if (pEVar2 != (EC_GROUP *)0x0) {
        EC_GROUP_set_asn1_flag(pEVar2,0);
        goto LAB_001c7f14;
      }
      ERR_put_error(0x10,0x9e,0x10,"ec_asn1.c",0x40e);
      *(undefined4 *)(key_00 + 4) = 0;
    }
    else if (iVar5 == 2) {
      *(undefined4 *)(key_00 + 4) = 0;
    }
    else {
      ERR_put_error(0x10,0x9e,0x73,"ec_asn1.c",0x415);
      *(undefined4 *)(key_00 + 4) = 0;
    }
LAB_001c7ec6:
    ERR_put_error(0x10,0x92,0x10,"ec_asn1.c",0x468);
  }
LAB_001c7eda:
  if ((key == (EC_KEY **)0x0) || (*key != key_00)) {
    EC_KEY_free(key_00);
    key_00 = (EC_KEY *)0x0;
  }
  else {
    key_00 = (EC_KEY *)0x0;
  }
LAB_001c7eee:
  EC_PRIVATEKEY_free(puVar1);
  return key_00;
}
