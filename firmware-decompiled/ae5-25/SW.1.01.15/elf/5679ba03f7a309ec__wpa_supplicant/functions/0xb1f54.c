// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000204c8、BN_CTX_new、EC_GROUP_new_by_curve_name、BN_bin2bn、EC_POINT_new，使用字符串 "OpenSSL: Unsupported group %d"，并访问全局量 LAB_000b1f7c，根据条件分支处理。
// 名称：FUN_000b1f54
// 地址：0xb1f54
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

EVP_PKEY * FUN_000b1f54(int param_1,uchar *param_2,uchar *param_3,char *param_4)

{
  short sVar1;
  BN_CTX *ctx;
  EC_GROUP *group;
  BIGNUM *x;
  EVP_PKEY *y;
  EC_POINT *p;
  int iVar2;
  ulong uVar3;
  EVP_PKEY *key;
  char *pcVar4;
  EVP_PKEY *pkey;

  if (param_2 == (uchar *)0x0) {
    return (EVP_PKEY *)0x0;
  }
  if (param_3 == (uchar *)0x0) {
    return (EVP_PKEY *)0x0;
  }
  pcVar4 = param_4;
  if (0xb < param_1 - 0x13U) {
LAB_000b1f7c:
    FUN_000204c8(5,"OpenSSL: Unsupported group %d",param_1,pcVar4,param_1,param_2);
    return (EVP_PKEY *)0x0;
  }
  iVar2 = (param_1 - 0x13U) * 2;
  pcVar4 = "aes_encrypt_init" + iVar2;
  sVar1 = *(short *)(&DAT_0013f818 + iVar2);
  if (sVar1 < 0) goto LAB_000b1f7c;
  ctx = BN_CTX_new();
  if ((ctx == (BN_CTX *)0x0) ||
     (group = EC_GROUP_new_by_curve_name((int)sVar1), group == (EC_GROUP *)0x0)) {
    pkey = (EVP_PKEY *)0x0;
    x = (BIGNUM *)0x0;
    p = (EC_POINT *)0x0;
    group = (EC_GROUP *)0x0;
LAB_000b20ba:
    key = pkey;
    y = pkey;
  }
  else {
    x = BN_bin2bn(param_2,(int)param_4,(BIGNUM *)0x0);
    y = (EVP_PKEY *)BN_bin2bn(param_3,(int)param_4,(BIGNUM *)0x0);
    p = EC_POINT_new(group);
    if (x == (BIGNUM *)0x0) {
      pkey = (EVP_PKEY *)0x0;
      key = (EVP_PKEY *)0x0;
    }
    else {
      pkey = y;
      if (y == (EVP_PKEY *)0x0) goto LAB_000b20ba;
      if (p == (EC_POINT *)0x0) {
        pkey = (EVP_PKEY *)0x0;
        key = (EVP_PKEY *)0x0;
      }
      else {
        iVar2 = EC_POINT_set_affine_coordinates_GFp(group,p,x,(BIGNUM *)y,ctx);
        if (iVar2 == 0) {
          uVar3 = ERR_get_error();
          pcVar4 = ERR_error_string(uVar3,(char *)0x0);
          FUN_000204c8(5,"OpenSSL: EC_POINT_set_affine_coordinates_GFp failed: %s",pcVar4);
        }
        else {
          iVar2 = EC_POINT_is_on_curve(group,p,ctx);
          if ((iVar2 != 0) && (iVar2 = EC_POINT_is_at_infinity(group,p), iVar2 == 0)) {
            key = (EVP_PKEY *)EC_KEY_new();
            if (((key == (EVP_PKEY *)0x0) ||
                (iVar2 = EC_KEY_set_group((EC_KEY *)key,group), iVar2 != 1)) ||
               (iVar2 = EC_KEY_set_public_key((EC_KEY *)key,p), iVar2 != 1)) {
              uVar3 = ERR_get_error();
              pcVar4 = ERR_error_string(uVar3,(char *)0x0);
              pkey = (EVP_PKEY *)0x0;
              FUN_000204c8(5,"OpenSSL: Failed to set EC_KEY: %s",pcVar4);
            }
            else {
              EC_KEY_set_asn1_flag((EC_KEY *)key,1);
              pkey = EVP_PKEY_new();
              if ((pkey != (EVP_PKEY *)0x0) && (iVar2 = EVP_PKEY_assign(pkey,0x198,key), iVar2 == 1)
                 ) goto LAB_000b2092;
              FUN_000204c8(5,"OpenSSL: Could not create EVP_PKEY");
            }
            goto LAB_000b2002;
          }
          FUN_000204c8(5,"OpenSSL: Invalid point");
        }
        pkey = (EVP_PKEY *)0x0;
        key = (EVP_PKEY *)0x0;
      }
    }
  }
LAB_000b2002:
  EC_KEY_free((EC_KEY *)key);
  EVP_PKEY_free(pkey);
  pkey = (EVP_PKEY *)0x0;
LAB_000b2092:
  EC_GROUP_free(group);
  BN_free(x);
  BN_free((BIGNUM *)y);
  EC_POINT_free(p);
  BN_CTX_free(ctx);
  return pkey;
}
