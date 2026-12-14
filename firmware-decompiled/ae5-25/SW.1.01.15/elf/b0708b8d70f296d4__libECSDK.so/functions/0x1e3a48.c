// 功能：实现 X509_chain_check_suiteb：检查条件或比较数据并返回判断结果；调用 sk_value、ASN1_INTEGER_get、X509_get_pubkey、EC_KEY_get0_group、EVP_PKEY_free，操作全局量 LAB_001e3a76、LAB_001e3b68，根据条件分支处理，包含循环遍历。
// 名称：X509_chain_check_suiteb
// 地址：0x1e3a48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_chain_check_suiteb(uint *param_1,X509 *param_2,_STACK *param_3,uint param_4)

{
  bool bVar1;
  long lVar2;
  EVP_PKEY *pkey;
  EC_GROUP *pEVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  if ((param_4 & 0x30000) == 0) {
    return 0;
  }
  bVar1 = param_2 == (X509 *)0x0;
  if (bVar1) {
    param_2 = sk_value(param_3,0);
  }
  uVar5 = (uint)bVar1;
  lVar2 = ASN1_INTEGER_get(param_2->cert_info->version);
  if (lVar2 != 2) {
    uVar5 = 0;
    iVar6 = 0x38;
    goto LAB_001e3a76;
  }
  pkey = X509_get_pubkey(param_2);
  if (pkey != (EVP_PKEY *)0x0) {
    if (pkey->type == 0x198) {
      pEVar3 = EC_KEY_get0_group((EC_KEY *)(pkey->pkey).rsa);
      if (pEVar3 == (EC_GROUP *)0x0) {
        EVP_PKEY_free(pkey);
        uVar5 = 0;
LAB_001e3b68:
        iVar6 = 0x39;
        goto LAB_001e3a76;
      }
      iVar6 = EC_GROUP_get_curve_name(pEVar3);
      if (iVar6 == 0x2cb) {
        if ((int)(param_4 << 0xe) < 0) {
          uVar7 = param_4 & 0xfffeffff;
LAB_001e3ad4:
          for (; iVar6 = sk_num(param_3), (int)uVar5 < iVar6; uVar5 = uVar5 + 1) {
            iVar6 = X509_get_signature_nid(param_2);
            param_2 = sk_value(param_3,uVar5);
            lVar2 = ASN1_INTEGER_get(param_2->cert_info->version);
            if (lVar2 != 2) {
              iVar6 = 0x38;
LAB_001e3b16:
              EVP_PKEY_free(pkey);
LAB_001e3b1c:
              if (iVar6 == 0x3c) goto LAB_001e3b20;
              goto LAB_001e3a76;
            }
            EVP_PKEY_free(pkey);
            pkey = X509_get_pubkey(param_2);
            if (pkey == (EVP_PKEY *)0x0) goto LAB_001e3b68;
            if ((pkey->type != 0x198) ||
               (pEVar3 = EC_KEY_get0_group((EC_KEY *)(pkey->pkey).rsa), pEVar3 == (EC_GROUP *)0x0))
            {
              iVar6 = 0x39;
              goto LAB_001e3b16;
            }
            iVar4 = EC_GROUP_get_curve_name(pEVar3);
            if (iVar4 == 0x2cb) {
              if (iVar6 == -1 || iVar6 == 0x31b) {
                if ((uVar7 & 0x20000) != 0) {
                  uVar7 = uVar7 & 0xfffeffff;
                  goto LAB_001e3b5c;
                }
LAB_001e3bb8:
                iVar6 = 0x3c;
              }
              else {
LAB_001e3ba8:
                iVar6 = 0x3b;
              }
              EVP_PKEY_free(pkey);
              if (uVar5 != 0) {
                uVar5 = uVar5 - 1;
              }
              goto LAB_001e3b1c;
            }
            if (iVar4 != 0x19f) {
              iVar6 = 0x3a;
              goto LAB_001e3b16;
            }
            if (iVar6 != -1 && iVar6 != 0x31a) goto LAB_001e3ba8;
            if ((uVar7 & 0x10000) == 0) goto LAB_001e3bb8;
LAB_001e3b5c:
          }
          iVar6 = X509_get_signature_nid(param_2);
          if ((pkey->type != 0x198) ||
             (pEVar3 = EC_KEY_get0_group((EC_KEY *)(pkey->pkey).rsa), pEVar3 == (EC_GROUP *)0x0)) {
            iVar6 = 0x39;
            EVP_PKEY_free(pkey);
            goto LAB_001e3a76;
          }
          iVar4 = EC_GROUP_get_curve_name(pEVar3);
          if (iVar4 == 0x2cb) {
            if (iVar6 != -1 && iVar6 != 0x31b) {
LAB_001e3c58:
              EVP_PKEY_free(pkey);
              if (uVar5 == 0) {
                iVar6 = 0x3b;
              }
              else {
                uVar5 = uVar5 - 1;
                iVar6 = 0x3b;
              }
              goto LAB_001e3a76;
            }
            if ((uVar7 & 0x20000) != 0) {
LAB_001e3c06:
              EVP_PKEY_free(pkey);
              return 0;
            }
            EVP_PKEY_free(pkey);
          }
          else {
            if (iVar4 != 0x19f) {
              iVar6 = 0x3a;
              EVP_PKEY_free(pkey);
              goto LAB_001e3a76;
            }
            if (iVar6 != -1 && iVar6 != 0x31a) goto LAB_001e3c58;
            if ((uVar7 & 0x10000) != 0) goto LAB_001e3c06;
            EVP_PKEY_free(pkey);
          }
          if (uVar5 != 0) {
            uVar5 = uVar5 - 1;
          }
LAB_001e3b20:
          if (param_4 == uVar7) {
            iVar6 = 0x3c;
          }
          else {
            iVar6 = 0x3d;
          }
          goto LAB_001e3a76;
        }
      }
      else {
        if (iVar6 != 0x19f) {
          uVar5 = 0;
          EVP_PKEY_free(pkey);
          iVar6 = 0x3a;
          goto LAB_001e3a76;
        }
        uVar7 = param_4;
        if ((int)(param_4 << 0xf) < 0) goto LAB_001e3ad4;
      }
      uVar5 = 0;
      EVP_PKEY_free(pkey);
      iVar6 = 0x3c;
      goto LAB_001e3a76;
    }
    EVP_PKEY_free(pkey);
  }
  uVar5 = 0;
  iVar6 = 0x39;
LAB_001e3a76:
  if (param_1 != (uint *)0x0) {
    *param_1 = uVar5;
  }
  return iVar6;
}
