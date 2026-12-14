// 功能：实现 d2i_ECPrivateKey：处理相关业务逻辑；调用 FUN_000c6b40、ERR_put_error、EC_KEY_new、EC_GROUP_clear_free、EC_GROUP_new_from_ecpkparameters，使用字符串 "crypto/ec/ec_asn1.c"，并访问全局量 LAB_000c7a0e，根据条件分支处理。
// 名称：d2i_ECPrivateKey
// 地址：0xc7974
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_KEY * d2i_ECPrivateKey(EC_KEY **key,uchar **in,long len)

{
  undefined4 *puVar1;
  EC_GROUP *group;
  undefined4 uVar2;
  int iVar3;
  EC_POINT *pEVar4;
  EC_KEY *key_00;
  ASN1_STRING *x;
  uchar *local_24 [2];

  local_24[0] = *in;
  puVar1 = (undefined4 *)FUN_000c6b40(0,local_24);
  if (puVar1 == (undefined4 *)0x0) {
    ERR_put_error(0x10,0x92,0x10,"crypto/ec/ec_asn1.c",899);
    return (EC_KEY *)0x0;
  }
  if (((key == (EC_KEY **)0x0) || (key_00 = *key, key_00 == (EC_KEY *)0x0)) &&
     (key_00 = EC_KEY_new(), key_00 == (EC_KEY *)0x0)) {
    ERR_put_error(0x10,0x92,0x41,"crypto/ec/ec_asn1.c",0x389);
  }
  else {
    group = *(EC_GROUP **)(key_00 + 0xc);
    if (puVar1[2] != 0) {
      EC_GROUP_clear_free(group);
      group = (EC_GROUP *)EC_GROUP_new_from_ecpkparameters(puVar1[2]);
      *(EC_GROUP **)(key_00 + 0xc) = group;
    }
    if (group == (EC_GROUP *)0x0) {
      ERR_put_error(0x10,0x92,0x10,"crypto/ec/ec_asn1.c",0x395);
    }
    else {
      x = (ASN1_STRING *)puVar1[1];
      *(undefined4 *)(key_00 + 8) = *puVar1;
      if (x == (ASN1_STRING *)0x0) {
        ERR_put_error(0x10,0x92,0x7d,"crypto/ec/ec_asn1.c",0x3a1);
      }
      else {
        uVar2 = ASN1_STRING_get0_data(x);
        iVar3 = ASN1_STRING_length(x);
        iVar3 = EC_KEY_oct2priv(key_00,uVar2,iVar3);
        if (iVar3 != 0) {
          EC_POINT_clear_free(*(EC_POINT **)(key_00 + 0x10));
          pEVar4 = EC_POINT_new(*(EC_GROUP **)(key_00 + 0xc));
          *(EC_POINT **)(key_00 + 0x10) = pEVar4;
          if (pEVar4 == (EC_POINT *)0x0) {
            ERR_put_error(0x10,0x92,0x10,"crypto/ec/ec_asn1.c",0x3a8);
          }
          else if (puVar1[3] == 0) {
            if ((*(code **)(**(int **)(key_00 + 0xc) + 0xb4) != (code *)0x0) &&
               (iVar3 = (**(code **)(**(int **)(key_00 + 0xc) + 0xb4))(key_00), iVar3 != 0)) {
              *(uint *)(key_00 + 0x18) = *(uint *)(key_00 + 0x18) | 2;
              goto LAB_000c7a0e;
            }
          }
          else {
            uVar2 = ASN1_STRING_get0_data();
            iVar3 = ASN1_STRING_length((ASN1_STRING *)puVar1[3]);
            iVar3 = EC_KEY_oct2key(key_00,uVar2,iVar3,0);
            if (iVar3 != 0) {
LAB_000c7a0e:
              if (key != (EC_KEY **)0x0) {
                *key = key_00;
              }
              FUN_000c6b70(puVar1);
              *in = local_24[0];
              return key_00;
            }
            ERR_put_error(0x10,0x92,0x10,"crypto/ec/ec_asn1.c",0x3b3);
          }
        }
      }
    }
  }
  if ((key == (EC_KEY **)0x0) || (*key != key_00)) {
    EC_KEY_free(key_00);
  }
  FUN_000c6b70(puVar1);
  return (EC_KEY *)0x0;
}
