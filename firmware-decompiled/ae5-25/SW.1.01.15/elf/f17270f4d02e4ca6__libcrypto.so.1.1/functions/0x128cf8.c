// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_id、EVP_PKEY_get0_RSA、RSA_get0_key、BN_num_bits、RSA_bits，使用字符串 "crypto/pem/pvkfmt.c"，并访问全局量 LAB_00128d86，根据条件分支处理。
// 名称：FUN_00128cf8
// 地址：0x128cf8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00128cf8(int *param_1,EVP_PKEY *param_2,int param_3)

{
  undefined1 auVar1 [16];
  bool bVar2;
  int iVar3;
  RSA *pRVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined4 *puVar12;
  undefined1 uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 uVar16;
  undefined1 *puVar17;
  int iVar18;
  undefined4 local_48;
  BIGNUM *local_44;
  BIGNUM *local_40;
  BIGNUM *local_3c;
  BIGNUM *local_38;
  BIGNUM *local_34;
  BIGNUM *local_30;
  BIGNUM *local_2c [2];

  iVar3 = EVP_PKEY_id(param_2);
  if (iVar3 != 0x74) {
    if (iVar3 != 6) {
      return -1;
    }
    pRVar4 = (RSA *)EVP_PKEY_get0_RSA(param_2);
    RSA_get0_key(pRVar4,0,&local_44);
    iVar3 = BN_num_bits(local_44);
    if (iVar3 < 0x21) {
      uVar5 = RSA_bits(pRVar4);
      iVar3 = RSA_size(pRVar4);
      if (param_3 != 0) {
        if (uVar5 == 0) {
          return -1;
        }
        uVar13 = 0xa4;
        uVar10 = 0x31;
        uVar11 = 0x41;
        uVar16 = 0x52;
        iVar3 = (uVar5 + 7 >> 3) + 4;
        iVar18 = 0xa400;
        goto LAB_00128d86;
      }
      RSA_get0_key(pRVar4,0,0,&local_40);
      iVar7 = BN_num_bits(local_40);
      iVar18 = iVar7 + 7;
      if (iVar7 + 7 < 0) {
        iVar18 = iVar7 + 0xe;
      }
      if (iVar18 >> 3 <= iVar3) {
        RSA_get0_factors(pRVar4,&local_3c,&local_38);
        iVar7 = (int)(uVar5 + 0xf) >> 4;
        RSA_get0_crt_params(pRVar4,&local_30,local_2c,&local_34);
        iVar18 = BN_num_bits(local_34);
        iVar3 = iVar18 + 7;
        if (iVar18 + 7 < 0) {
          iVar3 = iVar18 + 0xe;
        }
        if (iVar3 >> 3 <= iVar7) {
          iVar18 = BN_num_bits(local_3c);
          iVar3 = iVar18 + 7;
          if (iVar18 + 7 < 0) {
            iVar3 = iVar18 + 0xe;
          }
          if (iVar3 >> 3 <= iVar7) {
            iVar18 = BN_num_bits(local_38);
            iVar3 = iVar18 + 7;
            if (iVar18 + 7 < 0) {
              iVar3 = iVar18 + 0xe;
            }
            if (iVar3 >> 3 <= iVar7) {
              iVar18 = BN_num_bits(local_30);
              iVar3 = iVar18 + 7;
              if (iVar18 + 7 < 0) {
                iVar3 = iVar18 + 0xe;
              }
              if (iVar3 >> 3 <= iVar7) {
                iVar18 = BN_num_bits(local_2c[0]);
                iVar3 = iVar18 + 7;
                if (iVar18 + 7 < 0) {
                  iVar3 = iVar18 + 0xe;
                }
                if (iVar3 >> 3 <= iVar7) {
                  if (uVar5 == 0) {
                    return -1;
                  }
                  uVar13 = 0xa4;
                  uVar10 = 0x32;
                  uVar11 = 0x41;
                  uVar16 = 0x52;
                  iVar18 = 0xa400;
                  iVar3 = (uVar5 + 0xf >> 4) * 5 + ((uVar5 + 7 >> 3) + 2) * 2;
                  goto LAB_00128d86;
                }
              }
            }
          }
        }
      }
    }
    ERR_put_error(9,0x83,0x7e,"crypto/pem/pvkfmt.c",0x227);
    return -1;
  }
  uVar8 = EVP_PKEY_get0_DSA(param_2);
  local_3c = (BIGNUM *)0x0;
  local_38 = (BIGNUM *)0x0;
  local_34 = (BIGNUM *)0x0;
  local_30 = (BIGNUM *)0x0;
  local_2c[0] = (BIGNUM *)0x0;
  DSA_get0_pqg(uVar8,&local_3c,&local_38,&local_34);
  DSA_get0_key(uVar8,&local_30,local_2c);
  uVar5 = BN_num_bits(local_3c);
  if ((((uVar5 & 7) == 0) && (iVar3 = BN_num_bits(local_38), iVar3 == 0xa0)) &&
     (iVar3 = BN_num_bits(local_34), iVar3 <= (int)uVar5)) {
    if (param_3 == 0) {
      iVar3 = BN_num_bits(local_2c[0]);
      if (iVar3 < 0xa1) {
        if (uVar5 == 0) {
          return -1;
        }
        uVar13 = 0x22;
        uVar10 = 0x32;
        uVar11 = 0x53;
        uVar16 = 0x44;
        iVar18 = 0x2200;
        iVar3 = ((uVar5 + 7 >> 3) + 0x20) * 2;
        goto LAB_00128d86;
      }
    }
    else {
      iVar3 = BN_num_bits(local_30);
      if (iVar3 <= (int)uVar5) {
        if (uVar5 == 0) {
          return -1;
        }
        uVar13 = 0x22;
        uVar10 = 0x31;
        uVar11 = 0x53;
        uVar16 = 0x44;
        iVar18 = 0x2200;
        iVar3 = (uVar5 + 7 >> 3) * 3 + 0x2c;
LAB_00128d86:
        iVar3 = iVar3 + 0x10;
        if (param_1 == (int *)0x0) {
          return iVar3;
        }
        puVar6 = (undefined1 *)*param_1;
        bVar2 = false;
        if (puVar6 == (undefined1 *)0x0) {
          puVar6 = CRYPTO_malloc(iVar3,"crypto/pem/pvkfmt.c",0x1bf);
          if (puVar6 == (undefined1 *)0x0) {
            ERR_put_error(9,0x92,0x41,"crypto/pem/pvkfmt.c",0x1c0);
            return -1;
          }
          bVar2 = true;
          *param_1 = (int)puVar6;
        }
        uVar9 = 6;
        if (param_3 == 0) {
          uVar9 = 7;
        }
        *puVar6 = uVar9;
        puVar6[5] = uVar13;
        puVar6[8] = uVar16;
        puVar6[0xb] = uVar10;
        puVar17 = puVar6 + 0x10;
        puVar6[0xc] = (char)uVar5;
        puVar6[9] = 0x53;
        puVar6[10] = uVar11;
        puVar6[1] = 2;
        puVar6[2] = 0;
        puVar6[3] = 0;
        puVar6[4] = 0;
        puVar6[6] = 0;
        puVar6[7] = 0;
        puVar6[0xd] = (char)(uVar5 >> 8);
        puVar6[0xe] = (char)(uVar5 >> 0x10);
        puVar6[0xf] = (char)(uVar5 >> 0x18);
        if (iVar18 == 0x2200) {
          uVar8 = EVP_PKEY_get0_DSA(param_2);
          local_3c = (BIGNUM *)0x0;
          local_38 = (BIGNUM *)0x0;
          local_34 = (BIGNUM *)0x0;
          local_30 = (BIGNUM *)0x0;
          local_2c[0] = (BIGNUM *)0x0;
          DSA_get0_pqg(uVar8,&local_3c,&local_38,&local_34);
          DSA_get0_key(uVar8,&local_30,local_2c);
          iVar7 = BN_num_bits(local_3c);
          iVar18 = iVar7 + 0xe;
          if (-1 < iVar7 + 7) {
            iVar18 = iVar7 + 7;
          }
          iVar18 = iVar18 >> 3;
          puVar6 = puVar17 + iVar18;
          BN_bn2lebinpad(local_3c,puVar17,iVar18);
          BN_bn2lebinpad(local_38,puVar6,0x14);
          puVar17 = puVar6 + 0x14 + iVar18;
          BN_bn2lebinpad(local_34,puVar6 + 0x14,iVar18);
          if (param_3 == 0) {
            iVar18 = 0x14;
            BN_bn2lebinpad(local_2c[0],puVar17,0x14);
          }
          else {
            BN_bn2lebinpad(local_30,puVar17,iVar18);
          }
          puVar12 = (undefined4 *)(puVar17 + iVar18);
          auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
          auVar1._0_8_ = 0xffffffffffffffff;
          auVar1 = auVar1 << 0x40 | auVar1;
          *puVar12 = *(undefined4 *)auVar1;
          puVar12[1] = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
          puVar12[2] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
          puVar12[3] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
          puVar12[4] = *(undefined4 *)auVar1;
          puVar12[5] = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
        }
        else {
          puVar6 = puVar6 + 0x14;
          pRVar4 = (RSA *)EVP_PKEY_get0_RSA();
          iVar18 = RSA_size(pRVar4);
          iVar7 = RSA_bits(pRVar4);
          RSA_get0_key(pRVar4,&local_48,&local_40,&local_44);
          BN_bn2lebinpad(local_40,puVar17,4);
          BN_bn2lebinpad(local_48,puVar6,iVar18);
          if (param_3 == 0) {
            puVar6 = puVar6 + iVar18;
            iVar7 = iVar7 + 0xf >> 4;
            RSA_get0_factors(pRVar4,&local_3c,&local_38);
            puVar14 = puVar6 + iVar7;
            RSA_get0_crt_params(pRVar4,&local_30,local_2c,&local_34);
            puVar15 = puVar14 + iVar7;
            puVar17 = puVar15 + iVar7;
            BN_bn2lebinpad(local_3c,puVar6,iVar7);
            BN_bn2lebinpad(local_38,puVar14,iVar7);
            BN_bn2lebinpad(local_30,puVar15,iVar7);
            BN_bn2lebinpad(local_2c[0],puVar17,iVar7);
            BN_bn2lebinpad(local_34,puVar17 + iVar7,iVar7);
            BN_bn2lebinpad(local_44,puVar17 + iVar7 + iVar7,iVar18);
          }
        }
        if (bVar2) {
          return iVar3;
        }
        *param_1 = *param_1 + iVar3;
        return iVar3;
      }
    }
  }
  ERR_put_error(9,0x82,0x7e,"crypto/pem/pvkfmt.c",0x1ff);
  return -1;
}
