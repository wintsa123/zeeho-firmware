// 功能：实现 RSA_verify_PKCS1_PSS_mgf1：检查条件或比较数据并返回判断结果；调用 EVP_MD_CTX_init、EVP_MD_size、ERR_put_error、EVP_MD_CTX_cleanup、BN_num_bits，使用字符串 "rsa_pss.c"，并访问全局量 LAB_0021fcbe，根据条件分支处理。
// 名称：RSA_verify_PKCS1_PSS_mgf1
// 地址：0x21fc28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_verify_PKCS1_PSS_mgf1
              (RSA *rsa,uchar *mHash,EVP_MD *Hash,EVP_MD *mgf1Hash,uchar *EM,int sLen)

{
  uint *puVar1;
  uint *puVar2;
  size_t cnt;
  int iVar3;
  byte *mask;
  uint uVar4;
  byte *pbVar5;
  uint *puVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint num;
  uint *puVar18;
  uint local_8c;
  EVP_MD_CTX EStack_80;
  uchar auStack_68 [68];

  if (mgf1Hash == (EVP_MD *)0x0) {
    mgf1Hash = Hash;
  }
  EVP_MD_CTX_init(&EStack_80);
  cnt = EVP_MD_size(Hash);
  if ((int)cnt < 0) {
    iVar16 = 0;
    goto LAB_0021fcbe;
  }
  if (sLen == -1) {
    sLen = cnt;
  }
  else if ((sLen != -2) && (sLen < -2)) {
    ERR_put_error(4,0x95,0x88,"rsa_pss.c",0x6f);
    EVP_MD_CTX_cleanup(&EStack_80);
    return 0;
  }
  iVar16 = BN_num_bits(rsa->n);
  iVar3 = RSA_size(rsa);
  uVar17 = iVar16 - 1U & 7;
  if (((uint)*EM & 0xff << uVar17) != 0) {
    ERR_put_error(4,0x95,0x85,"rsa_pss.c",0x76);
    EVP_MD_CTX_cleanup(&EStack_80);
    return 0;
  }
  if (uVar17 == 0) {
    iVar3 = iVar3 + -1;
    EM = EM + 1;
  }
  if (iVar3 <= (int)(cnt + 1)) {
    iVar16 = 0x7e;
LAB_0021fd16:
    ERR_put_error(4,0x95,0x6d,"rsa_pss.c",iVar16);
    EVP_MD_CTX_cleanup(&EStack_80);
    return 0;
  }
  iVar11 = iVar3 - cnt;
  num = iVar11 - 1;
  if ((int)num <= sLen) {
    iVar16 = 0x82;
    goto LAB_0021fd16;
  }
  iVar16 = 0;
  if (EM[iVar3 + -1] != 0xbc) {
    ERR_put_error(4,0x95,0x86,"rsa_pss.c",0x86);
    goto LAB_0021fcbe;
  }
  mask = CRYPTO_malloc(num,"rsa_pss.c",0x8b);
  if (mask == (byte *)0x0) {
    ERR_put_error(4,0x95,0x41,"rsa_pss.c",0x8d);
    goto LAB_0021fcbe;
  }
  iVar3 = PKCS1_MGF1(mask,num,EM + num,cnt,mgf1Hash);
  if (-1 < iVar3) {
    if (0 < (int)num) {
      if (num < 8 || EM < mask + 4 && mask < EM + 4) {
        pbVar5 = EM + -1;
        pbVar8 = mask + -1;
        do {
          pbVar8 = pbVar8 + 1;
          pbVar5 = pbVar5 + 1;
          *pbVar8 = *pbVar5 ^ *pbVar8;
        } while (mask + iVar11 + -2 != pbVar8);
      }
      else {
        uVar12 = -(int)mask & 3;
        if ((uVar12 == 0) || (*mask = *mask ^ *EM, uVar12 == 1)) {
          local_8c = uVar12;
        }
        else {
          mask[1] = mask[1] ^ EM[1];
          if (uVar12 == 3) {
            local_8c = 3;
            mask[2] = EM[2] ^ mask[2];
          }
          else {
            local_8c = 2;
          }
        }
        uVar9 = num - uVar12;
        uVar10 = uVar9 >> 2;
        puVar6 = (uint *)(mask + uVar12);
        puVar13 = (uint *)(EM + uVar12);
        if (uVar10 < 9) {
          uVar12 = 0;
          puVar18 = puVar6;
        }
        else {
          uVar12 = (uVar10 - 9 & 0xfffffff8) + 8;
          uVar4 = 0;
          puVar1 = puVar6 + 8;
          puVar2 = puVar6 + 8;
          puVar14 = puVar13;
          do {
            puVar6 = puVar2;
            puVar18 = puVar1;
            uVar4 = uVar4 + 8;
            HintPreloadData(puVar6 + 0xc);
            puVar13 = puVar14 + 8;
            puVar18[-8] = *puVar14 ^ puVar6[-8];
            puVar18[-7] = puVar14[1] ^ puVar6[-7];
            puVar18[-6] = puVar14[2] ^ puVar6[-6];
            puVar18[-5] = puVar14[3] ^ puVar6[-5];
            puVar18[-4] = puVar14[4] ^ puVar6[-4];
            puVar18[-3] = puVar14[5] ^ puVar6[-3];
            puVar18[-2] = puVar14[6] ^ puVar6[-2];
            puVar18[-1] = puVar14[7] ^ puVar6[-1];
            puVar1 = puVar18 + 8;
            puVar2 = puVar6 + 8;
            puVar14 = puVar13;
          } while (uVar4 != uVar12);
        }
        puVar6 = puVar6 + -1;
        do {
          uVar12 = uVar12 + 1;
          puVar6 = puVar6 + 1;
          *puVar18 = *puVar13 ^ *puVar6;
          puVar13 = puVar13 + 1;
          puVar18 = puVar18 + 1;
        } while (uVar12 < uVar10);
        iVar3 = local_8c + (uVar9 & 0xfffffffc);
        if (uVar9 != (uVar9 & 0xfffffffc)) {
          iVar7 = iVar3 + 1;
          mask[iVar3] = EM[iVar3] ^ mask[iVar3];
          if (iVar7 < (int)num) {
            iVar15 = iVar3 + 2;
            mask[iVar7] = EM[iVar7] ^ mask[iVar7];
            if (iVar15 < (int)num) {
              iVar7 = iVar3 + 3;
              mask[iVar15] = EM[iVar15] ^ mask[iVar15];
              if (iVar7 < (int)num) {
                iVar15 = iVar3 + 4;
                mask[iVar7] = EM[iVar7] ^ mask[iVar7];
                if (iVar15 < (int)num) {
                  iVar3 = iVar3 + 5;
                  mask[iVar15] = EM[iVar15] ^ mask[iVar15];
                  if (iVar3 < (int)num) {
                    mask[iVar3] = EM[iVar3] ^ mask[iVar3];
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar12 = (uint)*mask;
    if (uVar17 != 0) {
      uVar12 = uVar12 & 0xff >> (8 - uVar17 & 0xff);
      *mask = (byte)uVar12;
    }
    if (uVar12 == 0) {
      if (2 < iVar11) {
        pbVar8 = mask;
        iVar3 = 0;
        do {
          pbVar8 = pbVar8 + 1;
          uVar12 = (uint)*pbVar8;
          iVar7 = iVar3 + 1;
          if (uVar12 != 0) {
            uVar17 = iVar3 + 2;
            goto LAB_0021ffae;
          }
          iVar3 = iVar7;
        } while (iVar7 != iVar11 + -2);
      }
    }
    else {
      uVar17 = 1;
LAB_0021ffae:
      if (uVar12 == 1) {
        if ((sLen < 0) || (num - uVar17 == sLen)) {
          iVar3 = EVP_DigestInit_ex(&EStack_80,Hash,(ENGINE *)0x0);
          if (((iVar3 != 0) &&
              ((iVar3 = EVP_DigestUpdate(&EStack_80,&DAT_002e98b8,8), iVar3 != 0 &&
               (iVar3 = EVP_DigestUpdate(&EStack_80,mHash,cnt), iVar3 != 0)))) &&
             ((num == uVar17 ||
              (iVar3 = EVP_DigestUpdate(&EStack_80,mask + uVar17,num - uVar17), iVar3 != 0)))) {
            iVar3 = EVP_DigestFinal_ex(&EStack_80,auStack_68,(uint *)0x0);
            if (iVar3 != 0) {
              iVar3 = memcmp(auStack_68,EM + num,cnt);
              if (iVar3 == 0) {
                iVar16 = 1;
              }
              else {
                ERR_put_error(4,0x95,0x68,"rsa_pss.c",0xaa);
              }
            }
          }
        }
        else {
          ERR_put_error(4,0x95,0x88,"rsa_pss.c",0x9c);
        }
        goto LAB_0021ffd4;
      }
    }
    ERR_put_error(4,0x95,0x87,"rsa_pss.c",0x98);
  }
LAB_0021ffd4:
  CRYPTO_free(mask);
LAB_0021fcbe:
  EVP_MD_CTX_cleanup(&EStack_80);
  return iVar16;
}
