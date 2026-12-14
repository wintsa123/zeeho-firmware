// 功能：实现 RSA_padding_add_PKCS1_OAEP_mgf1：设置、写入或发送数据；调用 EVP_sha1、EVP_MD_size、ERR_put_error、EVP_Digest、memset，使用字符串 "rsa_oaep.c"，并访问全局量 LAB_001cb050，根据条件分支处理。
// 名称：RSA_padding_add_PKCS1_OAEP_mgf1
// 地址：0x1cabf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
RSA_padding_add_PKCS1_OAEP_mgf1
          (undefined1 *param_1,int param_2,void *param_3,size_t param_4,void *param_5,size_t param_6
          ,EVP_MD *param_7,EVP_MD *param_8)

{
  uint *puVar1;
  uint *puVar2;
  uint num;
  int iVar3;
  byte *mask;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  uint *puVar7;
  int iVar8;
  byte *md;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  uchar *buf;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  uint local_78;
  undefined4 local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  param_2 = param_2 + -1;
  if (param_7 == (EVP_MD *)0x0) {
    param_7 = EVP_sha1();
  }
  if (param_8 == (EVP_MD *)0x0) {
    param_8 = param_7;
  }
  num = EVP_MD_size(param_7);
  iVar13 = param_2 + num * -2;
  if (iVar13 <= (int)param_4) {
    ERR_put_error(4,0xa0,0x6e,"rsa_oaep.c",0x3a);
    return 0;
  }
  if (param_2 <= (int)(num * 2)) {
    ERR_put_error(4,0xa0,0x78,"rsa_oaep.c",0x40);
    return 0;
  }
  iVar8 = num + 1;
  md = param_1 + iVar8;
  *param_1 = 0;
  iVar3 = EVP_Digest(param_5,param_6,md,(uint *)0x0,param_7,(ENGINE *)0x0);
  if (iVar3 != 0) {
    iVar3 = (param_2 - param_4) + num * -2;
    memset(md + num,0,iVar3 - 1);
    md[num + iVar3 + -1] = 1;
    buf = param_1 + 1;
    memcpy(md + ((param_2 - param_4) - num),param_3,param_4);
    iVar3 = RAND_bytes(buf,num);
    if (0 < iVar3) {
      uVar14 = iVar13 + num;
      mask = CRYPTO_malloc(uVar14,"rsa_oaep.c",0x55);
      if (mask == (byte *)0x0) {
        ERR_put_error(4,0xa0,0x41,"rsa_oaep.c",0x57);
        return 0;
      }
      iVar13 = PKCS1_MGF1(mask,uVar14,buf,num,param_8);
      if (-1 < iVar13) {
        if (0 < (int)uVar14) {
          if (uVar14 < 8 || md < mask + 4 && mask < param_1 + num + 5) {
            pbVar4 = param_1 + num;
            pbVar6 = mask + -1;
            do {
              pbVar4 = pbVar4 + 1;
              pbVar6 = pbVar6 + 1;
              *pbVar4 = *pbVar4 ^ *pbVar6;
            } while (md + (uVar14 - 1) != pbVar4);
          }
          else {
            uVar9 = -(int)md & 3;
            local_78 = uVar9;
            if (uVar9 != 0) {
              param_1[iVar8] = param_1[iVar8] ^ *mask;
              if (uVar9 == 1) {
                local_78 = 1;
              }
              else {
                md[1] = md[1] ^ mask[1];
                if (uVar9 == 3) {
                  md[2] = md[2] ^ mask[2];
                }
                else {
                  local_78 = 2;
                }
              }
            }
            uVar5 = uVar14 - uVar9;
            uVar16 = uVar5 >> 2;
            puVar7 = (uint *)(param_1 + iVar8 + uVar9);
            puVar10 = (uint *)(mask + uVar9);
            if (uVar16 < 9) {
              uVar9 = 0;
              puVar12 = puVar7;
            }
            else {
              uVar9 = (uVar16 - 9 & 0xfffffff8) + 8;
              uVar15 = 0;
              puVar1 = puVar7 + 8;
              puVar2 = puVar7 + 8;
              puVar11 = puVar10;
              do {
                puVar7 = puVar2;
                puVar12 = puVar1;
                uVar15 = uVar15 + 8;
                HintPreloadData(puVar7 + 0xc);
                puVar10 = puVar11 + 8;
                puVar12[-8] = *puVar11 ^ puVar7[-8];
                puVar12[-7] = puVar11[1] ^ puVar7[-7];
                puVar12[-6] = puVar11[2] ^ puVar7[-6];
                puVar12[-5] = puVar11[3] ^ puVar7[-5];
                puVar12[-4] = puVar11[4] ^ puVar7[-4];
                puVar12[-3] = puVar11[5] ^ puVar7[-3];
                puVar12[-2] = puVar11[6] ^ puVar7[-2];
                puVar12[-1] = puVar11[7] ^ puVar7[-1];
                puVar1 = puVar12 + 8;
                puVar2 = puVar7 + 8;
                puVar11 = puVar10;
              } while (uVar15 != uVar9);
            }
            puVar7 = puVar7 + -1;
            do {
              uVar9 = uVar9 + 1;
              puVar7 = puVar7 + 1;
              *puVar12 = *puVar10 ^ *puVar7;
              puVar10 = puVar10 + 1;
              puVar12 = puVar12 + 1;
            } while (uVar9 < uVar16);
            iVar13 = local_78 + (uVar5 & 0xfffffffc);
            if (uVar5 != (uVar5 & 0xfffffffc)) {
              iVar3 = iVar13 + 1;
              md[iVar13] = mask[iVar13] ^ md[iVar13];
              if (iVar3 < (int)uVar14) {
                iVar8 = iVar13 + 2;
                md[iVar3] = mask[iVar3] ^ md[iVar3];
                if (iVar8 < (int)uVar14) {
                  iVar3 = iVar13 + 3;
                  md[iVar8] = mask[iVar8] ^ md[iVar8];
                  if (iVar3 < (int)uVar14) {
                    iVar8 = iVar13 + 4;
                    md[iVar3] = mask[iVar3] ^ md[iVar3];
                    if (iVar8 < (int)uVar14) {
                      iVar13 = iVar13 + 5;
                      md[iVar8] = mask[iVar8] ^ md[iVar8];
                      if (iVar13 < (int)uVar14) {
                        md[iVar13] = mask[iVar13] ^ md[iVar13];
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar13 = PKCS1_MGF1((uchar *)&local_68,num,md,uVar14,param_8);
        if (-1 < iVar13) {
          if (0 < (int)num) {
            if (num - 1 < 3) {
              uVar14 = 0;
            }
            else {
              uVar14 = num >> 2;
              *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) ^ local_68;
              if (((((1 < uVar14) &&
                    (*(uint *)(param_1 + 5) = *(uint *)(param_1 + 5) ^ local_64, uVar14 != 2)) &&
                   (*(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) ^ local_60, uVar14 != 3)) &&
                  ((((*(uint *)(param_1 + 0xd) = *(uint *)(param_1 + 0xd) ^ local_5c, uVar14 != 4 &&
                     (*(uint *)(param_1 + 0x11) = *(uint *)(param_1 + 0x11) ^ local_58, uVar14 != 5)
                     ) && ((*(uint *)(param_1 + 0x15) = *(uint *)(param_1 + 0x15) ^ local_54,
                           uVar14 != 6 &&
                           ((*(uint *)(param_1 + 0x19) = *(uint *)(param_1 + 0x19) ^ local_50,
                            uVar14 != 7 &&
                            (*(uint *)(param_1 + 0x1d) = *(uint *)(param_1 + 0x1d) ^ local_4c,
                            uVar14 != 8)))))) &&
                   (*(uint *)(param_1 + 0x21) = *(uint *)(param_1 + 0x21) ^ local_48, uVar14 != 9)))
                  ) && ((((*(uint *)(param_1 + 0x25) = *(uint *)(param_1 + 0x25) ^ local_44,
                          uVar14 != 10 &&
                          (*(uint *)(param_1 + 0x29) = *(uint *)(param_1 + 0x29) ^ local_40,
                          uVar14 != 0xb)) &&
                         (*(uint *)(param_1 + 0x2d) = *(uint *)(param_1 + 0x2d) ^ local_3c,
                         uVar14 != 0xc)) &&
                        ((*(uint *)(param_1 + 0x31) = *(uint *)(param_1 + 0x31) ^ local_38,
                         uVar14 != 0xd &&
                         (*(uint *)(param_1 + 0x35) = *(uint *)(param_1 + 0x35) ^ local_34,
                         uVar14 != 0xe)))))) {
                bVar17 = uVar14 != 0xf;
                if (bVar17) {
                  uVar14 = *(uint *)(param_1 + 0x3d);
                }
                *(uint *)(param_1 + 0x39) = *(uint *)(param_1 + 0x39) ^ local_30;
                if (bVar17) {
                  *(uint *)(param_1 + 0x3d) = uVar14 ^ local_2c;
                }
              }
              uVar14 = num & 0xfffffffc;
              if (num == uVar14) goto LAB_001cb050;
            }
            iVar13 = uVar14 + 1;
            buf[uVar14] = *(byte *)((int)&local_68 + uVar14) ^ buf[uVar14];
            if (iVar13 < (int)num) {
              iVar3 = uVar14 + 2;
              buf[iVar13] = buf[iVar13] ^ *(byte *)((int)&local_68 + uVar14 + 1);
              if (iVar3 < (int)num) {
                buf[iVar3] = *(byte *)((int)&local_68 + uVar14 + 2) ^ buf[iVar3];
              }
            }
          }
LAB_001cb050:
          CRYPTO_free(mask);
          return 1;
        }
      }
      CRYPTO_free(mask);
    }
  }
  return 0;
}
