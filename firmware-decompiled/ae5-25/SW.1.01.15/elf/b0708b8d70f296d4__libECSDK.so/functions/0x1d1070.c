// 功能：实现 ssleay_rand_bytes：处理相关业务逻辑；调用 getpid、EVP_MD_CTX_init、CRYPTO_lock、CRYPTO_THREADID_current、RAND_poll，使用字符串 "md_rand.c"，并访问全局量 DAT_003727c4，根据条件分支处理。
// 名称：ssleay_rand_bytes
// 地址：0x1d1070
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 ssleay_rand_bytes(char *param_1,size_t param_2,int param_3,int param_4)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  EVP_MD *pEVar4;
  EVP_MD_CTX *pEVar5;
  EVP_MD_CTX *pEVar6;
  uint extraout_r1;
  uint uVar7;
  char cVar8;
  size_t sVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  size_t sVar14;
  char *pcVar15;
  EVP_MD_CTX *ctx;
  bool bVar16;
  uint in_fpscr;
  double dVar17;
  int local_b0;
  __pid_t local_88;
  EVP_MD *local_84;
  ENGINE *local_80;
  undefined1 local_7c [44];
  EVP_MD_CTX local_50;

  local_88 = getpid();
  if (0 < (int)param_2) {
    ctx = (EVP_MD_CTX *)(local_7c + 0x14);
    EVP_MD_CTX_init(ctx);
    if (param_4 != 0) {
      CRYPTO_lock(9,0x12,"md_rand.c",0x188);
    }
    CRYPTO_lock(9,0x13,"md_rand.c",0x18b);
    CRYPTO_THREADID_current((CRYPTO_THREADID *)&DAT_003727c4);
    CRYPTO_lock(10,0x13,"md_rand.c",0x18d);
    DAT_003727c0 = 1;
    if (DAT_003727cc == 0) {
      RAND_poll();
      uVar10 = in_fpscr & 0xfffffff | (uint)(DAT_003727d0 < 32.0) << 0x1f;
      bVar16 = SUB41(uVar10 >> 0x1f,0);
      bVar1 = DAT_00372c10 == 0;
      DAT_003727cc = (uint)(bVar16 == NAN(DAT_003727d0));
      if (bVar16 != NAN(DAT_003727d0)) {
        dVar17 = (double)VectorSignedToFloat(param_2,(byte)(uVar10 >> 0x16) & 3);
        DAT_003727d0 = DAT_003727d0 - dVar17;
        if (DAT_003727d0 < 0.0) {
          DAT_003727d0 = 0.0;
        }
      }
    }
    else {
      bVar1 = DAT_00372c10 == 0;
    }
    if (bVar1) {
      local_b0 = 0x34;
      do {
        if (DAT_003727c0 == 0) {
          bVar1 = false;
LAB_001d1184:
          CRYPTO_lock(9,0x12,"md_rand.c",0xe6);
        }
        else {
          CRYPTO_THREADID_current((CRYPTO_THREADID *)&local_50);
          CRYPTO_lock(5,0x13,"md_rand.c",0xdf);
          iVar3 = CRYPTO_THREADID_cmp((CRYPTO_THREADID *)&DAT_003727c4,(CRYPTO_THREADID *)&local_50)
          ;
          bVar1 = iVar3 == 0;
          CRYPTO_lock(6,0x13,"md_rand.c",0xe1);
          if (iVar3 != 0) goto LAB_001d1184;
        }
        uVar10 = DAT_00372bf0;
        local_7c._0_4_ = DAT_00372bf4;
        local_7c._4_4_ = DAT_00372bf8;
        local_7c._8_4_ = DAT_00372bfc;
        local_7c._12_4_ = DAT_00372c00;
        DAT_00372bf0 = DAT_00372bf0 + 0x14;
        local_7c._16_4_ = DAT_00372c04;
        local_84 = DAT_00372c08;
        local_80 = DAT_00372c0c;
        if (DAT_00372bf0 < 0x3ff) {
          if (DAT_00372bec < DAT_00372bf0 && DAT_00372bec < 0x3ff) {
            DAT_00372bec = DAT_00372bf0;
          }
        }
        else {
          DAT_00372bec = 0x3ff;
          DAT_00372bf0 = DAT_00372bf0 % 0x3ff;
        }
        DAT_00372c0c = DAT_00372c0c + 1;
        if (!bVar1) {
          CRYPTO_lock(10,0x12,"md_rand.c",0x106);
        }
        EVP_MD_CTX_init(&local_50);
        pEVar4 = EVP_sha1();
        iVar3 = EVP_DigestInit_ex(&local_50,pEVar4,(ENGINE *)0x0);
        if ((iVar3 != 0) &&
           (iVar3 = EVP_DigestUpdate(&local_50,(EVP_MD_CTX *)local_7c,0x14), iVar3 != 0)) {
          sVar14 = uVar10 - 0x3eb;
          if ((int)sVar14 < 1) {
            iVar3 = EVP_DigestUpdate(&local_50,&DAT_003727d8 + uVar10,0x14);
          }
          else {
            iVar3 = EVP_DigestUpdate(&local_50,&DAT_003727d8 + uVar10,0x14 - sVar14);
            if (iVar3 == 0) goto LAB_001d1326;
            iVar3 = EVP_DigestUpdate(&local_50,&DAT_003727d8,sVar14);
          }
          if ((((iVar3 != 0) &&
               (iVar3 = EVP_DigestUpdate(&local_50,"....................",0x14), iVar3 != 0)) &&
              (iVar3 = EVP_DigestUpdate(&local_50,&local_84,8), iVar3 != 0)) &&
             (iVar3 = EVP_DigestFinal_ex(&local_50,(uchar *)local_7c,(uint *)0x0), iVar3 != 0)) {
            local_80 = local_80 + 1;
            pEVar5 = (EVP_MD_CTX *)local_7c;
            do {
              pEVar6 = (EVP_MD_CTX *)((int)&pEVar5->digest + 1);
              uVar11 = uVar10 + 1;
              if (0x3fe < (int)uVar11) {
                uVar11 = 0;
              }
              (&DAT_003727d8)[uVar10] = *(byte *)&pEVar5->digest ^ (&DAT_003727d8)[uVar10];
              pEVar5 = pEVar6;
              uVar10 = uVar11;
            } while (ctx != pEVar6);
            if (!bVar1) {
              CRYPTO_lock(9,0x12,"md_rand.c",0x13b);
            }
            DAT_00372bf4 = (EVP_MD *)(local_7c._0_4_ ^ (uint)DAT_00372bf4);
            DAT_00372bf8 = (ENGINE *)(local_7c._4_4_ ^ (uint)DAT_00372bf8);
            DAT_00372bfc = DAT_00372bfc ^ local_7c._8_4_;
            DAT_00372c00 = (void *)(local_7c._12_4_ ^ (uint)DAT_00372c00);
            DAT_00372c04 = (EVP_PKEY_CTX *)(local_7c._16_4_ ^ (uint)DAT_00372c04);
            if (DAT_003727d0 < 32.0) {
              DAT_003727d0 = DAT_003727d0 + 0.0;
            }
            if (!bVar1) {
              CRYPTO_lock(10,0x12,"md_rand.c",0x148);
            }
          }
        }
LAB_001d1326:
        EVP_MD_CTX_cleanup(&local_50);
        local_b0 = local_b0 + -1;
      } while (local_b0 != 0);
      if (DAT_003727cc != 0) {
        DAT_00372c10 = 1;
      }
    }
    pEVar4 = DAT_00372c08;
    uVar11 = DAT_00372bf0;
    uVar10 = DAT_00372bec;
    uVar12 = ((param_2 - 1) / 10 + 1) * 10 + DAT_00372bf0;
    local_50.digest = DAT_00372bf4;
    local_50.engine = DAT_00372bf8;
    local_50.flags = DAT_00372bfc;
    local_50.md_data = DAT_00372c00;
    local_50.pctx = DAT_00372c04;
    local_7c._0_4_ = DAT_00372c08;
    local_7c._4_4_ = DAT_00372c0c;
    if (DAT_00372bec < uVar12) {
      __aeabi_uidivmod(uVar12,DAT_00372bec);
      DAT_00372bf0 = extraout_r1;
    }
    else {
      DAT_00372bf0 = uVar12;
    }
    DAT_00372c08 = (EVP_MD *)((int)&pEVar4->type + 1);
    DAT_003727c0 = 0;
    if (param_4 != 0) {
      CRYPTO_lock(10,0x12,"md_rand.c",0x1d7);
    }
    do {
      pEVar4 = EVP_sha1();
      sVar14 = param_2;
      if (9 < (int)param_2) {
        sVar14 = 10;
      }
      sVar9 = param_2 - sVar14;
      iVar3 = EVP_DigestInit_ex(ctx,pEVar4,(ENGINE *)0x0);
      if (iVar3 == 0) goto LAB_001d178e;
      if (local_88 != 0) {
        iVar3 = EVP_DigestUpdate(ctx,&local_88,4);
        if (iVar3 == 0) goto LAB_001d178e;
        local_88 = 0;
      }
      iVar3 = EVP_DigestUpdate(ctx,&local_50,0x14);
      if (iVar3 == 0) goto LAB_001d178e;
      iVar3 = EVP_DigestUpdate(ctx,local_7c,8);
      if ((iVar3 == 0) || (iVar3 = EVP_DigestUpdate(ctx,param_1,sVar14), iVar3 == 0))
      goto LAB_001d178e;
      sVar14 = (10 - uVar10) + uVar11;
      if ((int)sVar14 < 1) {
        iVar3 = EVP_DigestUpdate(ctx,&DAT_003727d8 + uVar11,10);
      }
      else {
        iVar3 = EVP_DigestUpdate(ctx,&DAT_003727d8 + uVar11,10 - sVar14);
        if (iVar3 == 0) goto LAB_001d178e;
        iVar3 = EVP_DigestUpdate(ctx,&DAT_003727d8,sVar14);
      }
      if ((iVar3 == 0) ||
         (iVar3 = EVP_DigestFinal_ex(ctx,(uchar *)&local_50,(uint *)0x0), iVar3 == 0))
      goto LAB_001d178e;
      uVar12 = uVar11 + 1;
      if (uVar12 < uVar10) {
        uVar13 = uVar11 + 2;
        uVar7 = uVar12;
      }
      else {
        uVar13 = uVar11;
        uVar7 = 0;
      }
      if (uVar10 <= uVar12) {
        uVar13 = 1;
      }
      uVar12 = uVar13;
      if (uVar10 <= uVar13) {
        uVar12 = 0;
      }
      (&DAT_003727d8)[uVar11] = (&DAT_003727d8)[uVar11] ^ (byte)local_50.digest;
      *param_1 = local_50.flags._2_1_;
      (&DAT_003727d8)[uVar7] = local_50.digest._1_1_ ^ (&DAT_003727d8)[uVar7];
      if (uVar13 < uVar10) {
        uVar11 = uVar12 + 1;
      }
      else {
        uVar11 = 1;
      }
      if (param_2 == 1) {
        pcVar15 = param_1 + 1;
        (&DAT_003727d8)[uVar12] = local_50.digest._2_1_ ^ (&DAT_003727d8)[uVar12];
        if (uVar10 <= uVar11) {
          uVar7 = 0;
          uVar11 = 1;
          goto LAB_001d144a;
        }
        uVar12 = uVar11 + 1;
        (&DAT_003727d8)[uVar11] = local_50.digest._3_1_ ^ (&DAT_003727d8)[uVar11];
        if (uVar12 < uVar10) goto LAB_001d146a;
        DAT_003727d8 = DAT_003727d8 ^ (byte)local_50.engine;
        uVar7 = 1;
LAB_001d16ce:
        uVar11 = uVar7 + 1;
        param_1 = pcVar15;
      }
      else {
        uVar7 = uVar11;
        if (uVar10 <= uVar11) {
          uVar7 = 0;
        }
        pcVar15 = param_1 + 2;
        param_1[1] = local_50.flags._3_1_;
        (&DAT_003727d8)[uVar12] = local_50.digest._2_1_ ^ (&DAT_003727d8)[uVar12];
        if (uVar11 < uVar10) {
          uVar11 = uVar7 + 1;
        }
        else {
          uVar11 = 1;
        }
        if (param_2 != 2) {
          pcVar15 = param_1;
          pcVar2 = (char *)((uint)local_50.md_data & 0xff);
        }
        else {
          pcVar2 = pcVar15;
        }
        if (param_2 != 2) {
          pcVar15[2] = (char)pcVar2;
          pcVar15 = pcVar15 + 3;
        }
LAB_001d144a:
        uVar12 = uVar11;
        if (uVar10 <= uVar11) {
          uVar12 = 0;
        }
        (&DAT_003727d8)[uVar7] = (&DAT_003727d8)[uVar7] ^ local_50.digest._3_1_;
        if (uVar11 < uVar10) {
LAB_001d146a:
          uVar11 = uVar12 + 1;
        }
        else {
          uVar11 = 1;
        }
        if (3 < (int)param_2) {
          *pcVar15 = local_50.md_data._1_1_;
          pcVar15 = pcVar15 + 1;
        }
        uVar7 = uVar11;
        if (uVar10 <= uVar11) {
          uVar7 = 0;
        }
        (&DAT_003727d8)[uVar12] = (&DAT_003727d8)[uVar12] ^ (byte)local_50.engine;
        if (uVar11 < uVar10) goto LAB_001d16ce;
        uVar11 = 1;
        param_1 = pcVar15;
      }
      if (4 < (int)param_2) {
        *param_1 = local_50.md_data._2_1_;
        param_1 = param_1 + 1;
      }
      uVar12 = uVar11;
      if (uVar10 <= uVar11) {
        uVar12 = 0;
      }
      (&DAT_003727d8)[uVar7] = (&DAT_003727d8)[uVar7] ^ local_50.engine._1_1_;
      if (uVar11 < uVar10) {
        uVar11 = uVar12 + 1;
      }
      else {
        uVar11 = 1;
      }
      if (5 < (int)param_2) {
        *param_1 = local_50.md_data._3_1_;
        param_1 = param_1 + 1;
      }
      uVar7 = uVar11;
      if (uVar10 <= uVar11) {
        uVar7 = 0;
      }
      (&DAT_003727d8)[uVar12] = (&DAT_003727d8)[uVar12] ^ local_50.engine._2_1_;
      if (uVar11 < uVar10) {
        uVar11 = uVar7 + 1;
      }
      else {
        uVar11 = 1;
      }
      if (6 < (int)param_2) {
        *param_1 = (char)local_50.pctx;
        param_1 = param_1 + 1;
      }
      uVar12 = uVar11;
      if (uVar10 <= uVar11) {
        uVar12 = 0;
      }
      (&DAT_003727d8)[uVar7] = (&DAT_003727d8)[uVar7] ^ local_50.engine._3_1_;
      if (uVar11 < uVar10) {
        uVar7 = uVar12 + 1;
      }
      else {
        uVar7 = 1;
      }
      if (7 < (int)param_2) {
        *param_1 = local_50.pctx._1_1_;
        param_1 = param_1 + 1;
      }
      if (uVar7 < uVar10) {
        uVar11 = uVar7 + 1;
      }
      else {
        uVar7 = 0;
        uVar11 = 1;
      }
      cVar8 = (char)uVar12 + -0x40;
      (&DAT_003727d8)[uVar12] = (&DAT_003727d8)[uVar12] ^ (byte)local_50.flags;
      if (8 < (int)param_2) {
        cVar8 = (char)((uint)local_50.pctx >> 0x10);
      }
      if (8 < (int)param_2) {
        *param_1 = cVar8;
        param_1 = param_1 + 1;
      }
      if (uVar10 <= uVar11) {
        uVar11 = 0;
      }
      (&DAT_003727d8)[uVar7] = (&DAT_003727d8)[uVar7] ^ local_50.flags._1_1_;
      if (9 < (int)param_2) {
        *param_1 = local_50.pctx._3_1_;
        param_1 = param_1 + 1;
      }
      param_2 = sVar9;
    } while (0 < (int)sVar9);
    pEVar4 = EVP_sha1();
    iVar3 = EVP_DigestInit_ex(ctx,pEVar4,(ENGINE *)0x0);
    if (((iVar3 == 0) || (iVar3 = EVP_DigestUpdate(ctx,local_7c,8), iVar3 == 0)) ||
       (iVar3 = EVP_DigestUpdate(ctx,&local_50,0x14), iVar3 == 0)) {
LAB_001d178e:
      EVP_MD_CTX_cleanup(ctx);
      return 0;
    }
    if (param_4 == 0) {
      iVar3 = EVP_DigestUpdate(ctx,&DAT_00372bf4,0x14);
      if ((iVar3 == 0) ||
         (iVar3 = EVP_DigestFinal_ex(ctx,(uchar *)&DAT_00372bf4,(uint *)0x0), iVar3 == 0))
      goto LAB_001d178e;
    }
    else {
      CRYPTO_lock(9,0x12,"md_rand.c",0x211);
      iVar3 = EVP_DigestUpdate(ctx,&DAT_00372bf4,0x14);
      if ((iVar3 == 0) ||
         (iVar3 = EVP_DigestFinal_ex(ctx,(uchar *)&DAT_00372bf4,(uint *)0x0), iVar3 == 0)) {
        CRYPTO_lock(10,0x12,"md_rand.c",0x215);
        goto LAB_001d178e;
      }
      CRYPTO_lock(10,0x12,"md_rand.c",0x219);
    }
    EVP_MD_CTX_cleanup(ctx);
    if (DAT_003727cc == 0) {
      if (param_3 == 0) {
        ERR_put_error(0x24,100,100,"md_rand.c",0x221);
        ERR_add_error_data(1,
                           "You need to read the OpenSSL FAQ, http://www.openssl.org/support/faq.html"
                          );
        return 0;
      }
      return 0;
    }
  }
  return 1;
}
