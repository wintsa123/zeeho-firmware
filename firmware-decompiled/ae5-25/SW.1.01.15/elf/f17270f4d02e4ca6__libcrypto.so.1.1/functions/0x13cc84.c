// 功能：实现 RSA_verify_PKCS1_PSS_mgf1：检查条件或比较数据并返回判断结果；调用 EVP_MD_CTX_new、EVP_MD_size、BN_num_bits、RSA_size、ERR_put_error，使用字符串 "crypto/rsa/rsa_pss.c"，并访问全局量 LAB_0013ccc0，根据条件分支处理。
// 名称：RSA_verify_PKCS1_PSS_mgf1
// 地址：0x13cc84
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_verify_PKCS1_PSS_mgf1
              (RSA *rsa,uchar *mHash,EVP_MD *Hash,EVP_MD *mgf1Hash,uchar *EM,int sLen)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  EVP_MD_CTX *ctx;
  size_t cnt;
  int iVar4;
  int iVar5;
  uint *mask;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uchar *puVar9;
  uint *puVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  byte *num;
  bool bVar15;
  bool bVar16;
  uchar auStack_68 [68];

  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx != (EVP_MD_CTX *)0x0) {
    if (mgf1Hash == (EVP_MD *)0x0) {
      mgf1Hash = Hash;
    }
    cnt = EVP_MD_size(Hash);
    if (-1 < (int)cnt) {
      if (sLen == -1) {
        sLen = cnt;
LAB_0013ccc0:
        iVar4 = BN_num_bits(rsa->n);
        iVar5 = RSA_size(rsa);
        uVar14 = iVar4 - 1U & 7;
        if (((uint)*EM & 0xff << uVar14) == 0) {
          if (uVar14 == 0) {
            iVar5 = iVar5 + -1;
            EM = EM + 1;
          }
          iVar4 = 0;
          if (iVar5 <= (int)(cnt + 1)) {
            iVar5 = 0x4e;
LAB_0013cfd8:
            ERR_put_error(4,0x7e,0x6d,"crypto/rsa/rsa_pss.c",iVar5);
            mask = (uint *)0x0;
            goto LAB_0013cf78;
          }
          iVar11 = iVar5 - cnt;
          if (sLen == -3) {
            sLen = iVar11 + -2;
          }
          else if (iVar11 + -1 <= sLen) {
            iVar5 = 0x54;
            goto LAB_0013cfd8;
          }
          if (EM[iVar5 + -1] != 0xbc) {
            mask = (uint *)0x0;
            ERR_put_error(4,0x7e,0x86,"crypto/rsa/rsa_pss.c",0x58);
            goto LAB_0013cf78;
          }
          num = (byte *)(iVar11 + -1);
          mask = CRYPTO_malloc((int)num,"crypto/rsa/rsa_pss.c",0x5d);
          if (mask == (uint *)0x0) {
            ERR_put_error(4,0x7e,0x41,"crypto/rsa/rsa_pss.c",0x5f);
            goto LAB_0013cf78;
          }
          iVar5 = PKCS1_MGF1((uchar *)mask,(long)num,EM + (int)num,cnt,mgf1Hash);
          if (iVar5 < 0) goto LAB_0013cf78;
          if ((int)num < 1) {
LAB_0013ceb6:
            if (uVar14 != 0) goto LAB_0013cebe;
LAB_0013cff0:
            uVar14 = (uint)(byte)*mask;
          }
          else {
            puVar9 = EM + (0xf - (int)mask);
            uVar6 = iVar11 - 2;
            bVar16 = (uchar *)0x1d < puVar9;
            bVar15 = puVar9 == (uchar *)0x1e;
            if ((uchar *)0x1e < puVar9) {
              bVar16 = 0xd < uVar6;
              bVar15 = uVar6 == 0xe;
            }
            if (bVar16 && !bVar15) {
              puVar8 = (uint *)EM;
              puVar10 = mask;
              do {
                uVar6 = *puVar8;
                uVar1 = puVar8[1];
                uVar2 = puVar8[2];
                uVar3 = puVar8[3];
                puVar8 = puVar8 + 4;
                *puVar10 = *puVar10 ^ uVar6;
                puVar10[1] = puVar10[1] ^ uVar1;
                puVar10[2] = puVar10[2] ^ uVar2;
                puVar10[3] = puVar10[3] ^ uVar3;
                puVar10 = puVar10 + 4;
              } while (puVar10 != (uint *)(((uint)num & 0xfffffff0) + (int)mask));
              uVar6 = (uint)num & 0xfffffff0;
              if (((uint)num & 0xf) != 0) {
                iVar5 = uVar6 + 1;
                *(byte *)((int)mask + uVar6) = EM[uVar6] ^ *(byte *)((int)mask + uVar6);
                if (iVar5 < (int)num) {
                  iVar7 = uVar6 + 2;
                  *(byte *)((int)mask + iVar5) = EM[iVar5] ^ *(byte *)((int)mask + iVar5);
                  if (iVar7 < (int)num) {
                    iVar5 = uVar6 + 3;
                    *(byte *)((int)mask + iVar7) = EM[iVar7] ^ *(byte *)((int)mask + iVar7);
                    if (iVar5 < (int)num) {
                      iVar7 = uVar6 + 4;
                      *(byte *)((int)mask + iVar5) = EM[iVar5] ^ *(byte *)((int)mask + iVar5);
                      if (iVar7 < (int)num) {
                        iVar5 = uVar6 + 5;
                        *(byte *)((int)mask + iVar7) = EM[iVar7] ^ *(byte *)((int)mask + iVar7);
                        if (iVar5 < (int)num) {
                          iVar7 = uVar6 + 6;
                          *(byte *)((int)mask + iVar5) = EM[iVar5] ^ *(byte *)((int)mask + iVar5);
                          if (iVar7 < (int)num) {
                            iVar5 = uVar6 + 7;
                            *(byte *)((int)mask + iVar7) = EM[iVar7] ^ *(byte *)((int)mask + iVar7);
                            if (iVar5 < (int)num) {
                              iVar7 = uVar6 + 8;
                              *(byte *)((int)mask + iVar5) =
                                   EM[iVar5] ^ *(byte *)((int)mask + iVar5);
                              if (iVar7 < (int)num) {
                                iVar5 = uVar6 + 9;
                                *(byte *)((int)mask + iVar7) =
                                     EM[iVar7] ^ *(byte *)((int)mask + iVar7);
                                if (iVar5 < (int)num) {
                                  iVar7 = uVar6 + 10;
                                  *(byte *)((int)mask + iVar5) =
                                       EM[iVar5] ^ *(byte *)((int)mask + iVar5);
                                  if (iVar7 < (int)num) {
                                    iVar5 = uVar6 + 0xb;
                                    *(byte *)((int)mask + iVar7) =
                                         EM[iVar7] ^ *(byte *)((int)mask + iVar7);
                                    if (iVar5 < (int)num) {
                                      iVar7 = uVar6 + 0xc;
                                      *(byte *)((int)mask + iVar5) =
                                           EM[iVar5] ^ *(byte *)((int)mask + iVar5);
                                      if (iVar7 < (int)num) {
                                        iVar5 = uVar6 + 0xd;
                                        *(byte *)((int)mask + iVar7) =
                                             EM[iVar7] ^ *(byte *)((int)mask + iVar7);
                                        if (iVar5 < (int)num) {
                                          iVar7 = uVar6 + 0xe;
                                          *(byte *)((int)mask + iVar5) =
                                               EM[iVar5] ^ *(byte *)((int)mask + iVar5);
                                          if (iVar7 < (int)num) {
                                            *(byte *)((int)mask + iVar7) =
                                                 EM[iVar7] ^ *(byte *)((int)mask + iVar7);
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto LAB_0013ceb6;
            }
            pbVar12 = (byte *)((int)mask + -1);
            pbVar13 = EM + -1;
            do {
              pbVar12 = pbVar12 + 1;
              pbVar13 = pbVar13 + 1;
              *pbVar12 = *pbVar13 ^ *pbVar12;
            } while (pbVar12 != (byte *)(uVar6 + (int)mask));
            if (uVar14 == 0) goto LAB_0013cff0;
LAB_0013cebe:
            uVar14 = 0xff >> (8 - uVar14 & 0xff) & (uint)(byte)*mask;
            *(byte *)mask = (byte)uVar14;
          }
          if (uVar14 == 0) {
            if (2 < iVar11) {
              puVar8 = mask;
              do {
                puVar10 = (uint *)((int)puVar8 + 1);
                uVar14 = (uint)*(byte *)puVar10;
                if (uVar14 != 0) {
                  pbVar12 = (byte *)((int)puVar8 + (2 - (int)mask));
                  goto LAB_0013cefc;
                }
                puVar8 = puVar10;
              } while (puVar10 != (uint *)(iVar11 + -2 + (int)mask));
            }
          }
          else {
            pbVar12 = (byte *)0x1;
LAB_0013cefc:
            if (uVar14 == 1) {
              if ((sLen == -2) || ((int)num - (int)pbVar12 == sLen)) {
                iVar5 = EVP_DigestInit_ex(ctx,Hash,(ENGINE *)0x0);
                if (((iVar5 != 0) &&
                    ((iVar5 = EVP_DigestUpdate(ctx,&DAT_001a9fb8,8), iVar5 != 0 &&
                     (iVar5 = EVP_DigestUpdate(ctx,mHash,cnt), iVar5 != 0)))) &&
                   ((num == pbVar12 ||
                    (iVar5 = EVP_DigestUpdate(ctx,(byte *)((int)mask + (int)pbVar12),
                                              (int)num - (int)pbVar12), iVar5 != 0)))) {
                  iVar5 = EVP_DigestFinal_ex(ctx,auStack_68,(uint *)0x0);
                  if (iVar5 != 0) {
                    iVar5 = memcmp(auStack_68,EM + (int)num,cnt);
                    if (iVar5 == 0) {
                      iVar4 = 1;
                    }
                    else {
                      ERR_put_error(4,0x7e,0x68,"crypto/rsa/rsa_pss.c",0x7c);
                    }
                    goto LAB_0013cf78;
                  }
                }
                iVar4 = 0;
              }
              else {
                ERR_put_error(4,0x7e,0x88,"crypto/rsa/rsa_pss.c",0x6e);
              }
              goto LAB_0013cf78;
            }
          }
          ERR_put_error(4,0x7e,0x87,"crypto/rsa/rsa_pss.c",0x6a);
          goto LAB_0013cf78;
        }
        iVar5 = 0x46;
        iVar4 = 0x85;
      }
      else {
        if (-4 < sLen) goto LAB_0013ccc0;
        iVar5 = 0x3f;
        iVar4 = 0x88;
      }
      mask = (uint *)0x0;
      ERR_put_error(4,0x7e,iVar4,"crypto/rsa/rsa_pss.c",iVar5);
      iVar4 = 0;
      goto LAB_0013cf78;
    }
  }
  mask = (uint *)0x0;
  iVar4 = 0;
LAB_0013cf78:
  CRYPTO_free(mask);
  EVP_MD_CTX_free(ctx);
  return iVar4;
}
