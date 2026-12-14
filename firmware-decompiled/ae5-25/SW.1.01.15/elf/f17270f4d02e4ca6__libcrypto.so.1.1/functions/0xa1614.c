// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BUF_MEM_new、ERR_put_error、CRYPTO_strdup、FUN_000a0f40、FUN_000a0fa8，使用字符串 "crypto/conf/conf_def.c"，并访问全局量 LAB_000a1706，根据条件分支处理。
// 名称：FUN_000a1614
// 地址：0xa1614
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000a1614(int param_1,BIO *param_2,long *param_3)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  BUF_MEM *str;
  int iVar4;
  size_t sVar5;
  BIO *pBVar6;
  char *pcVar7;
  byte *pbVar8;
  byte *pbVar9;
  int *piVar10;
  byte bVar11;
  byte *pbVar12;
  uint uVar13;
  size_t sVar14;
  uint uVar15;
  lhash_st_CONF_VALUE *plVar16;
  char *ptr;
  char *pcVar17;
  char *pcVar18;
  int iVar19;
  uint uVar20;
  byte *pbVar21;
  byte bVar22;
  bool bVar23;
  int local_b4;
  int local_ac;
  char *local_a8;
  byte *local_98;
  byte *local_8c;
  int local_88;
  char *local_84;
  stat sStack_80;

  plVar16 = *(lhash_st_CONF_VALUE **)(param_1 + 8);
  local_8c = (byte *)0x0;
  local_88 = 0;
  str = BUF_MEM_new();
  if (str == (BUF_MEM *)0x0) {
    ERR_put_error(0xe,0x79,7,"crypto/conf/conf_def.c",0xca);
    ptr = (char *)0x0;
    pcVar17 = (char *)0x0;
    local_ac = 0;
    local_a8 = (char *)0x0;
  }
  else {
    local_8c = (byte *)CRYPTO_strdup("default","crypto/conf/conf_def.c",0xce);
    if (local_8c == (byte *)0x0) {
      iVar4 = 0xd0;
      iVar19 = 0x41;
    }
    else {
      iVar4 = FUN_000a0f40(param_1);
      if (iVar4 == 0) {
        ERR_put_error(0xe,0x79,0x41,"crypto/conf/conf_def.c",0xd5);
        ptr = (char *)0x0;
        pcVar17 = (char *)0x0;
        local_ac = 0;
        local_a8 = (char *)0x0;
        goto LAB_000a1706;
      }
      local_a8 = (char *)FUN_000a0fa8(param_1,local_8c);
      if (local_a8 != (char *)0x0) {
        pcVar17 = (char *)0x0;
        bVar23 = false;
        local_ac = 0;
        local_b4 = 0;
        ptr = (char *)0x0;
LAB_000a1686:
        iVar4 = BUF_MEM_grow(str,local_b4 + 0x200);
        if (iVar4 != 0) {
          pcVar18 = str->data + local_b4;
          str->data[local_b4] = '\0';
LAB_000a16a6:
          do {
            BIO_gets(param_2,pcVar18,0x1ff);
            pcVar18[0x1ff] = '\0';
            sVar5 = strlen(pcVar18);
            if (bVar23 || sVar5 != 0) goto LAB_000a17e4;
            if (local_88 != 0) {
              pBVar6 = (BIO *)FUN_000a1114(ptr,&local_88);
              if (pBVar6 != (BIO *)0x0) {
                BIO_vfree(param_2);
                param_2 = pBVar6;
                goto LAB_000a16a6;
              }
              CRYPTO_free(ptr);
              ptr = (char *)0x0;
            }
            pBVar6 = (BIO *)OPENSSL_sk_pop(pcVar17);
            if (pBVar6 == (BIO *)0x0) {
              BUF_MEM_free(str);
              CRYPTO_free(local_8c);
              OPENSSL_sk_free(pcVar17);
              return 1;
            }
            BIO_vfree(param_2);
            param_2 = pBVar6;
          } while( true );
        }
        ERR_put_error(0xe,0x79,7,"crypto/conf/conf_def.c",0xe3);
        local_a8 = (char *)0x0;
        goto LAB_000a1706;
      }
      iVar4 = 0xdb;
      iVar19 = 0x67;
    }
    local_a8 = (char *)0x0;
    ERR_put_error(0xe,0x79,iVar19,"crypto/conf/conf_def.c",iVar4);
    local_ac = 0;
    ptr = local_a8;
    pcVar17 = local_a8;
  }
LAB_000a1706:
  BUF_MEM_free(str);
  CRYPTO_free(local_8c);
  while (iVar4 = OPENSSL_sk_num(pcVar17), 0 < iVar4) {
    pBVar6 = (BIO *)OPENSSL_sk_pop(pcVar17);
    BIO_vfree(param_2);
    param_2 = pBVar6;
  }
  OPENSSL_sk_free();
  CRYPTO_free(ptr);
  if (local_88 != 0) {
    OPENSSL_DIR_end(&local_88);
  }
  if (param_3 != (long *)0x0) {
    *param_3 = local_ac;
  }
  BIO_snprintf((char *)&sStack_80,0xd,"%ld",local_ac);
  ERR_add_error_data(2,"line ",&sStack_80);
  if (*(lhash_st_CONF_VALUE **)(param_1 + 8) != plVar16) {
    CONF_free(*(lhash_st_CONF_VALUE **)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (local_a8 != (char *)0x0) {
    CRYPTO_free(*(void **)(local_a8 + 4));
    CRYPTO_free(*(void **)(local_a8 + 8));
    CRYPTO_free(local_a8);
  }
  return 0;
LAB_000a17e4:
  pcVar7 = pcVar18 + sVar5;
  for (sVar14 = sVar5; sVar14 != 0; sVar14 = sVar14 - 1) {
    pcVar7 = pcVar7 + -1;
    if (*pcVar7 != '\r' && *pcVar7 != '\n') {
      if (sVar5 != sVar14) {
        local_b4 = local_b4 + sVar14;
        pcVar18[sVar14] = '\0';
        goto LAB_000a1864;
      }
      local_b4 = local_b4 + sVar5;
      iVar4 = local_b4 + -1;
      local_98 = (byte *)str->data;
      pbVar12 = local_98 + iVar4;
      iVar19 = *(int *)(param_1 + 4);
      if ((-1 < (int)((uint)local_98[iVar4] << 0x18)) &&
         ((int)((uint)*(ushort *)(iVar19 + (uint)local_98[iVar4] * 2) << 0x1a) < 0)) {
        bVar3 = true;
        goto LAB_000a188c;
      }
      bVar23 = true;
      goto LAB_000a1686;
    }
  }
  *pcVar18 = '\0';
  if (local_b4 == 0) {
    local_98 = (byte *)str->data;
    iVar19 = *(int *)(param_1 + 4);
    local_ac = local_ac + 1;
  }
  else {
LAB_000a1864:
    local_ac = local_ac + 1;
    local_98 = (byte *)str->data;
    iVar19 = *(int *)(param_1 + 4);
    iVar4 = local_b4 + -1;
    pbVar12 = local_98 + iVar4;
    if ((-1 < (int)((uint)local_98[iVar4] << 0x18)) &&
       ((int)((uint)*(ushort *)(iVar19 + (uint)local_98[iVar4] * 2) << 0x1a) < 0)) {
      bVar3 = false;
LAB_000a188c:
      if (((local_b4 == 1) || ((int)((uint)pbVar12[-1] << 0x18) < 0)) ||
         (-1 < (int)((uint)*(ushort *)(iVar19 + (uint)pbVar12[-1] * 2) << 0x1a))) {
        bVar23 = true;
        local_b4 = iVar4;
        goto LAB_000a1686;
      }
      bVar23 = true;
      if (bVar3) goto LAB_000a1686;
    }
  }
  bVar22 = *local_98;
  uVar20 = (uint)bVar22;
  uVar15 = uVar20;
  pbVar12 = local_98;
  if ((char)bVar22 < '\0') {
    bVar11 = bVar22;
    goto LAB_000a18f4;
  }
  while (uVar15 = (uint)*(ushort *)(iVar19 + (short)uVar15 * 2), -1 < (int)(uVar15 << 0x14)) {
    if (-1 < (int)(uVar15 << 0x1b)) {
      uVar15 = (uint)*pbVar12;
      bVar11 = *pbVar12;
      goto LAB_000a18f4;
    }
    pbVar12 = pbVar12 + 1;
    uVar15 = (uint)*pbVar12;
    if ((char)*pbVar12 < '\0') {
LAB_000a18ee:
      do {
        pbVar8 = pbVar12 + 1;
        uVar15 = (uint)*pbVar8;
        pbVar12 = pbVar12 + 1;
        bVar11 = *pbVar8;
LAB_000a18f4:
        while (-1 < (char)bVar11) {
          uVar13 = (uint)*(ushort *)(iVar19 + (short)uVar15 * 2);
          if ((int)(uVar13 << 0x18) < 0) goto LAB_000a1b2e;
          if ((int)(uVar13 << 0x15) < 0) {
            while( true ) {
              do {
                pbVar8 = pbVar12;
                uVar13 = (uint)pbVar8[1];
                pbVar12 = pbVar8 + 1;
              } while ((int)(uVar13 << 0x18) < 0);
              if ((int)((uint)*(ushort *)(iVar19 + uVar13 * 2) << 0x1c) < 0) break;
              if (uVar13 == uVar15) {
                uVar13 = (uint)pbVar8[2];
                if (uVar13 != uVar15) goto LAB_000a1b26;
                pbVar12 = pbVar8 + 2;
              }
            }
            if (uVar13 == uVar15) {
              uVar13 = (uint)pbVar8[2];
LAB_000a1b26:
              uVar15 = uVar13;
              pbVar12 = pbVar8 + 2;
              bVar11 = (byte)uVar13;
            }
            else {
LAB_000a1ada:
              uVar15 = uVar13;
              bVar11 = (byte)uVar13;
            }
          }
          else if ((int)(uVar13 << 0x19) < 0) {
            do {
              do {
                do {
                  pbVar8 = pbVar12;
                  uVar13 = (uint)pbVar8[1];
                  pbVar12 = pbVar8 + 1;
                } while ((int)(uVar13 << 0x18) < 0);
                uVar1 = *(ushort *)(iVar19 + uVar13 * 2);
                pbVar21 = pbVar8 + 2;
                if ((uVar1 & 8) != 0) {
                  if (uVar13 == uVar15) goto LAB_000a18ee;
                  goto LAB_000a1ada;
                }
                if (uVar13 == uVar15) goto LAB_000a18ee;
              } while (-1 < (int)((uint)uVar1 << 0x1a));
              uVar13 = (uint)pbVar8[2];
              pbVar12 = pbVar21;
            } while (((int)(uVar13 << 0x18) < 0) ||
                    (-1 < (int)((uint)*(ushort *)(iVar19 + uVar13 * 2) << 0x1c)));
            uVar15 = uVar13;
            bVar11 = pbVar8[2];
          }
          else {
            if (-1 < (int)(uVar13 << 0x1a)) {
              if ((int)(uVar13 << 0x1c) < 0) goto LAB_000a191a;
              break;
            }
            bVar11 = pbVar12[1];
            if (((char)bVar11 < '\0') ||
               (-1 < (int)((uint)*(ushort *)(iVar19 + (uint)bVar11 * 2) << 0x1c))) {
              pbVar8 = pbVar12 + 2;
              uVar15 = (uint)*pbVar8;
              pbVar12 = pbVar12 + 2;
              bVar11 = *pbVar8;
            }
            else {
              uVar15 = (uint)bVar11;
              pbVar12 = pbVar12 + 1;
            }
          }
        }
      } while( true );
    }
  }
LAB_000a1b2e:
  *pbVar12 = 0;
  bVar22 = *local_98;
  uVar20 = (uint)bVar22;
  iVar19 = *(int *)(param_1 + 4);
LAB_000a191a:
  if ((char)bVar22 < '\0') {
    pbVar12 = local_98;
    if (uVar20 == 0x5b) {
LAB_000a1b4a:
      bVar22 = local_98[1];
      local_98 = local_98 + 1;
      if (-1 < (char)bVar22) {
        while( true ) {
          uVar15 = (uint)bVar22;
          uVar20 = (uint)*(ushort *)(iVar19 + uVar15 * 2);
          if ((-1 < (int)(uVar20 << 0x1b)) || ((int)(uVar20 << 0x1c) < 0)) break;
          local_98 = local_98 + 1;
          bVar22 = *local_98;
          if ((char)bVar22 < '\0') goto LAB_000a1b7a;
        }
LAB_000a1e16:
        if (-1 < (char)bVar22) {
          iVar4 = (int)(short)uVar15;
          pbVar12 = local_98;
LAB_000a1e22:
          do {
            uVar1 = *(ushort *)(iVar19 + iVar4 * 2);
            if ((uVar1 & 0x20) == 0) {
              if ((uVar1 & 0x307) == 0) {
                if (-1 < (char)bVar22) {
                  pbVar8 = pbVar12;
                  goto LAB_000a1e92;
                }
                bVar23 = local_98 != pbVar12;
                goto LAB_000a1e50;
              }
              bVar22 = pbVar12[1];
              pbVar12 = pbVar12 + 1;
            }
            else {
              bVar22 = pbVar12[1];
              uVar15 = (uint)bVar22;
              iVar4 = (int)(short)(ushort)bVar22;
              if ((-1 < (char)bVar22) && ((*(ushort *)(iVar19 + iVar4 * 2) & 8) != 0)) {
                pbVar12 = pbVar12 + 1;
                goto LAB_000a1e22;
              }
              bVar22 = pbVar12[2];
              pbVar12 = pbVar12 + 2;
            }
            uVar15 = (uint)bVar22;
            iVar4 = (int)(short)(ushort)bVar22;
          } while (-1 < (char)bVar22);
          if (local_98 == pbVar12 || uVar15 == 0) {
            bVar23 = false;
          }
          else {
            bVar23 = true;
          }
          goto LAB_000a1e50;
        }
      }
LAB_000a1b7a:
      iVar19 = 0x143;
      iVar4 = 100;
      goto LAB_000a1b88;
    }
  }
  else {
    do {
      uVar1 = *(ushort *)(iVar19 + uVar20 * 2);
      uVar2 = (ushort)uVar20;
      if ((uVar1 & 0x10) == 0) {
        if ((int)((uint)uVar1 << 0x1c) < 0) goto LAB_000a1bdc;
        pbVar12 = local_98;
        if (uVar20 == 0x5b) goto LAB_000a1b4a;
        goto joined_r0x000a1baa;
      }
      if ((int)((uint)uVar1 << 0x1c) < 0) goto LAB_000a1bdc;
      local_98 = local_98 + 1;
      bVar22 = *local_98;
      uVar20 = (uint)bVar22;
      pbVar12 = local_98;
    } while (-1 < (char)bVar22);
  }
  pbVar8 = pbVar12;
LAB_000a194a:
  local_98 = local_8c;
LAB_000a194e:
  pbVar21 = pbVar12;
  if (-1 < (char)bVar22) {
    do {
      uVar15 = (uint)*(ushort *)(iVar19 + uVar20 * 2);
      if ((-1 < (int)(uVar15 << 0x1b)) || ((int)(uVar15 << 0x1c) < 0)) break;
      pbVar21 = pbVar21 + 1;
      uVar20 = (uint)*pbVar21;
    } while ((*pbVar21 & 0x80) == 0);
  }
LAB_000a1972:
  pcVar18 = (char *)strncmp((char *)pbVar8,".include",8);
  if ((pcVar18 != (char *)0x0) || (pbVar21 == pbVar8 + 8)) {
    if (uVar20 != 0x3d) {
      iVar19 = 0x182;
      iVar4 = 0x65;
LAB_000a1b88:
      ERR_put_error(0xe,0x79,iVar4,"crypto/conf/conf_def.c",iVar19);
LAB_000a1b92:
      local_a8 = (char *)0x0;
      goto LAB_000a1706;
    }
    *pbVar12 = 0;
    bVar22 = pbVar21[1];
    pbVar21 = pbVar21 + 1;
    iVar4 = *(int *)(param_1 + 4);
    while (((-1 < (int)((uint)bVar22 << 0x18) &&
            (uVar20 = (uint)*(ushort *)(iVar4 + (uint)bVar22 * 2), (int)(uVar20 << 0x1b) < 0)) &&
           (-1 < (int)(uVar20 << 0x1c)))) {
      pbVar21 = pbVar21 + 1;
      bVar22 = *pbVar21;
    }
    pbVar12 = pbVar21;
    do {
      do {
        pbVar9 = pbVar12;
        pbVar12 = pbVar9 + 1;
      } while ((int)((uint)*pbVar9 << 0x18) < 0);
    } while (-1 < (int)((uint)*(ushort *)(iVar4 + (uint)*pbVar9 * 2) << 0x1c));
    pbVar9 = pbVar9 + -1;
    if (pbVar21 <= pbVar9) {
      pbVar12 = pbVar9;
      do {
        pbVar9 = pbVar12;
        if (((*pbVar12 & 0x80) != 0) ||
           (-1 < (int)((uint)*(ushort *)(iVar4 + (uint)*pbVar12 * 2) << 0x1b))) break;
        bVar23 = pbVar21 != pbVar12;
        pbVar9 = pbVar12 + -1;
        pbVar12 = pbVar12 + -1;
      } while (bVar23);
    }
    pbVar9[1] = 0;
    pcVar18 = CRYPTO_malloc(0xc,"crypto/conf/conf_def.c",0x18a);
    if (pcVar18 == (char *)0x0) {
      iVar4 = 0x41;
      iVar19 = 0x18b;
    }
    else {
      pcVar7 = CRYPTO_strdup((char *)pbVar8,"crypto/conf/conf_def.c",0x18e);
      *(char **)(pcVar18 + 4) = pcVar7;
      pcVar18[8] = '\0';
      pcVar18[9] = '\0';
      pcVar18[10] = '\0';
      pcVar18[0xb] = '\0';
      if (pcVar7 == (char *)0x0) {
        iVar4 = 0x41;
        iVar19 = 0x191;
      }
      else {
        iVar4 = FUN_000a1224(param_1,local_98,pcVar18 + 8,pbVar21);
        if (iVar4 == 0) {
          local_a8 = pcVar18;
          goto LAB_000a1706;
        }
        iVar4 = strcmp((char *)local_98,(char *)local_8c);
        if (iVar4 == 0) {
          pcVar7 = local_a8;
        }
        else {
          pcVar7 = (char *)FUN_000a0e40(param_1,local_98);
          if (pcVar7 == (char *)0x0) {
            pcVar7 = (char *)FUN_000a0fa8(param_1,local_98);
            if (pcVar7 == (char *)0x0) {
              iVar4 = 0x67;
              iVar19 = 0x19c;
              goto LAB_000a1d0e;
            }
          }
        }
        iVar4 = FUN_000a0e78(param_1,pcVar7,pcVar18);
        if (iVar4 != 0) {
LAB_000a1bdc:
          bVar23 = false;
          local_b4 = 0;
          goto LAB_000a1686;
        }
        iVar19 = 0x1a3;
        iVar4 = 0x41;
      }
    }
LAB_000a1d0e:
    ERR_put_error(0xe,0x79,iVar4,"crypto/conf/conf_def.c",iVar19);
    local_a8 = pcVar18;
    goto LAB_000a1706;
  }
  pbVar12 = pbVar21;
  do {
    do {
      pbVar8 = pbVar12;
      pbVar12 = pbVar8 + 1;
    } while ((int)((uint)*pbVar8 << 0x18) < 0);
  } while (-1 < (int)((uint)*(ushort *)(iVar19 + (uint)*pbVar8 * 2) << 0x1c));
  pbVar8 = pbVar8 + -1;
  if (pbVar21 <= pbVar8) {
    pbVar12 = pbVar8;
    do {
      pbVar8 = pbVar12;
      if (((*pbVar12 & 0x80) != 0) ||
         (-1 < (int)((uint)*(ushort *)(iVar19 + (uint)*pbVar12 * 2) << 0x1b))) break;
      bVar23 = pbVar21 != pbVar12;
      pbVar8 = pbVar12 + -1;
      pbVar12 = pbVar12 + -1;
    } while (bVar23);
  }
  pbVar8[1] = 0;
  local_84 = pcVar18;
  iVar4 = FUN_000a1224(param_1,local_98,&local_84,pbVar21);
  pcVar18 = local_84;
  if (iVar4 == 0) goto LAB_000a1dfc;
  memset(&sStack_80,0,0x58);
  iVar4 = __xstat(3,pcVar18,&sStack_80);
  if (iVar4 < 0) {
    piVar10 = __errno_location();
    ERR_put_error(2,0x16,*piVar10,"crypto/conf/conf_def.c",0x29f);
    ERR_add_error_data(1,pcVar18);
LAB_000a1a3a:
    pcVar18 = ptr;
    if (local_84 != ptr) {
      CRYPTO_free(local_84);
      pBVar6 = param_2;
      goto LAB_000a1a52;
    }
  }
  else {
    if ((sStack_80.st_mode & 0xf000) == 0x4000) {
      if (local_88 == 0) {
        pBVar6 = (BIO *)FUN_000a1114(pcVar18,&local_88);
        if (pBVar6 != (BIO *)0x0) {
          ptr = pcVar18;
          if (pcVar18 != local_84) goto LAB_000a1dbe;
          goto LAB_000a1dd2;
        }
      }
      else {
        ERR_put_error(0xe,0x74,0x6f,"crypto/conf/conf_def.c",0x2a7);
        ERR_add_error_data(1,pcVar18);
      }
      goto LAB_000a1a3a;
    }
    pBVar6 = BIO_new_file(pcVar18,"r");
    pcVar18 = ptr;
    if (local_84 != ptr) {
LAB_000a1dbe:
      CRYPTO_free(local_84);
      pcVar18 = ptr;
    }
    if (pBVar6 != (BIO *)0x0) {
LAB_000a1dd2:
      if ((pcVar17 == (char *)0x0) &&
         (pcVar17 = (char *)OPENSSL_sk_new_null(), pcVar17 == (char *)0x0)) {
        iVar4 = 0x175;
      }
      else {
        iVar4 = OPENSSL_sk_push(pcVar17,param_2);
        if (iVar4 != 0) goto LAB_000a1a52;
        iVar4 = 0x17a;
      }
      ERR_put_error(0xe,0x79,0x41,"crypto/conf/conf_def.c",iVar4);
      ptr = pcVar18;
LAB_000a1dfc:
      local_a8 = (char *)0x0;
      goto LAB_000a1706;
    }
  }
  pBVar6 = param_2;
LAB_000a1a52:
  param_2 = pBVar6;
  bVar23 = false;
  ptr = pcVar18;
  local_b4 = 0;
  goto LAB_000a1686;
joined_r0x000a1baa:
  iVar4 = (int)(short)uVar2;
  pbVar8 = local_98;
  if ((char)bVar22 < '\0') goto LAB_000a194a;
  while (uVar1 = *(ushort *)(iVar19 + iVar4 * 2), (int)((uint)uVar1 << 0x1a) < 0) {
    bVar22 = pbVar12[1];
    uVar20 = (uint)bVar22;
    iVar4 = (int)(short)(ushort)bVar22;
    if (((char)bVar22 < '\0') || (-1 < (int)((uint)*(ushort *)(iVar19 + iVar4 * 2) << 0x1c))) {
      bVar22 = pbVar12[2];
      pbVar12 = pbVar12 + 2;
      goto LAB_000a1bcc;
    }
    pbVar12 = pbVar12 + 1;
  }
  if ((uVar1 & 0x307) == 0) {
    if (uVar20 == 0x3a) {
      if (pbVar12[1] == 0x3a) {
        pbVar8 = pbVar12 + 2;
        *pbVar12 = (byte)uVar1 & 7;
        bVar22 = pbVar12[2];
        uVar20 = (uint)bVar22;
        iVar19 = *(int *)(param_1 + 4);
        pbVar12 = pbVar8;
        if ((char)bVar22 < '\0') goto LAB_000a1da2;
        iVar4 = (int)(short)(ushort)bVar22;
        goto LAB_000a1d74;
      }
      bVar22 = 0x3a;
    }
    goto LAB_000a194a;
  }
  bVar22 = pbVar12[1];
  pbVar12 = pbVar12 + 1;
LAB_000a1bcc:
  uVar20 = (uint)bVar22;
  uVar2 = (ushort)bVar22;
  goto joined_r0x000a1baa;
LAB_000a1d74:
  do {
    uVar1 = *(ushort *)(iVar19 + iVar4 * 2);
    if ((uVar1 & 0x20) == 0) {
      if ((uVar1 & 0x307) == 0) goto LAB_000a194e;
      bVar22 = pbVar12[1];
      pbVar12 = pbVar12 + 1;
    }
    else {
      bVar22 = pbVar12[1];
      uVar20 = (uint)bVar22;
      iVar4 = (int)(short)(ushort)bVar22;
      if ((-1 < (char)bVar22) && ((*(ushort *)(iVar19 + iVar4 * 2) & 8) != 0)) {
        pbVar12 = pbVar12 + 1;
        goto LAB_000a1d74;
      }
      bVar22 = pbVar12[2];
      pbVar12 = pbVar12 + 2;
    }
    uVar20 = (uint)bVar22;
    iVar4 = (int)(short)(ushort)bVar22;
  } while (-1 < (char)bVar22);
LAB_000a1da2:
  pbVar21 = pbVar12;
  goto LAB_000a1972;
  while( true ) {
    pbVar8 = pbVar8 + 1;
    bVar22 = *pbVar8;
    uVar15 = (uint)bVar22;
    iVar4 = (int)(short)(ushort)bVar22;
    if ((bVar22 & 0x80) != 0) break;
LAB_000a1e92:
    uVar1 = *(ushort *)(iVar19 + iVar4 * 2);
    if (((uVar1 & 0x10) == 0) || ((int)((uint)uVar1 << 0x1c) < 0)) {
      if (uVar15 != 0x5d) {
        bVar23 = uVar15 != 0 && local_98 != pbVar8;
        pbVar12 = pbVar8;
        goto LAB_000a1e50;
      }
      *pbVar12 = 0;
      iVar4 = FUN_000a1224(param_1,0,&local_8c);
      if (iVar4 == 0) goto LAB_000a1b92;
      local_a8 = (char *)FUN_000a0e40(param_1,local_8c);
      if ((local_a8 != (char *)0x0) ||
         (local_a8 = (char *)FUN_000a0fa8(param_1,local_8c), local_a8 != (char *)0x0))
      goto LAB_000a1bdc;
      ERR_put_error(0xe,0x79,0x67,"crypto/conf/conf_def.c",0x14d);
      local_a8 = (char *)0x0;
      goto LAB_000a1706;
    }
  }
  bVar23 = local_98 != pbVar8;
  pbVar12 = pbVar8;
LAB_000a1e50:
  if (!bVar23) goto LAB_000a1b7a;
  bVar22 = *pbVar12;
  uVar15 = (uint)bVar22;
  local_98 = pbVar12;
  goto LAB_000a1e16;
}
