// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007c668、memcmp、avio_rl64、avio_rl32、avio_r8，使用字符串 "gpos mismatch our pos=%llu, end=%lld "，并访问全局量 DAT_000ae9ec，根据条件分支处理。
// 名称：FUN_00028150
// 地址：0x28150
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00028150(int param_1)

{
  int *piVar1;
  uint *puVar2;
  ushort uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char *pcVar17;
  char *extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar18;
  undefined4 extraout_r1_02;
  char *extraout_r1_03;
  char *extraout_r1_04;
  char *extraout_r1_05;
  undefined4 extraout_r1_06;
  char *extraout_r1_07;
  size_t sVar19;
  int iVar20;
  int *piVar21;
  int *piVar22;
  int iVar23;
  int iVar24;
  undefined4 uVar25;
  int iVar26;
  uint uVar27;
  undefined4 uVar28;
  undefined *puVar29;
  int *piVar30;
  uint uVar31;
  undefined4 uVar32;
  bool bVar33;
  longlong lVar34;
  longlong lVar35;
  longlong lVar36;
  longlong lVar37;
  undefined8 uVar38;
  int local_c8;
  uint local_c0;
  uint local_b0;
  undefined1 auStack_90 [16];
  undefined1 local_80;
  char local_7f;
  undefined1 local_7e;
  undefined4 local_68;
  undefined4 uStack_64;

  uVar32 = *(undefined4 *)(param_1 + 0x10);
  piVar21 = *(int **)(param_1 + 0xc);
  FUN_0007c668(uVar32,auStack_90);
  iVar7 = memcmp(auStack_90,&DAT_000ae9ec,0x10);
  if (iVar7 == 0) {
    avio_rl64(uVar32);
    avio_rl32(uVar32);
    avio_r8(uVar32);
    avio_r8(uVar32);
    memset(piVar21 + 1,-1,0x200);
    piVar22 = piVar21;
    do {
      *(undefined2 *)(piVar22 + 0xa6) = 0x80;
      piVar22 = piVar22 + 0x130;
    } while (piVar22 != piVar21 + 0x9800);
    pcVar17 = "gpos mismatch our pos=%llu, end=%lld\n";
LAB_000281ee:
    lVar34 = avio_seek(uVar32,pcVar17,0,0,1);
    FUN_0007c668(uVar32,auStack_90);
    lVar35 = avio_rl64(uVar32);
    iVar14 = (int)((ulonglong)lVar35 >> 0x20);
    uVar13 = (uint)lVar35;
    iVar7 = memcmp(auStack_90,&DAT_000ae90c,0x10);
    if (iVar7 != 0) {
      if (iVar14 < (int)(uint)(uVar13 < 0x18)) goto LAB_00028870;
      iVar7 = memcmp(auStack_90,&DAT_000ae9dc,0x10);
      if (iVar7 == 0) {
        iVar7 = *(int *)(param_1 + 0xc);
        uVar28 = *(undefined4 *)(param_1 + 0x10);
        FUN_0007c668(uVar28,&UNK_00026b30 + iVar7);
        uVar38 = avio_rl64(uVar28);
        *(undefined8 *)(&DAT_00026b40 + iVar7) = uVar38;
        uVar38 = avio_rl64(uVar28);
        *(undefined8 *)(&DAT_00026b48 + iVar7) = uVar38;
        avio_rl64(uVar28);
        uVar38 = avio_rl64(uVar28);
        *(undefined8 *)(&DAT_00026b50 + iVar7) = uVar38;
        uVar38 = avio_rl64(uVar28);
        *(undefined8 *)(&DAT_00026b58 + iVar7) = uVar38;
        uVar16 = avio_rl32(uVar28);
        *(undefined4 *)(&DAT_00026b60 + iVar7) = uVar16;
        uVar16 = avio_rl32(uVar28);
        *(undefined4 *)(&DAT_00026b64 + iVar7) = uVar16;
        uVar16 = avio_rl32(uVar28);
        *(undefined4 *)(&DAT_00026b68 + iVar7) = uVar16;
        uVar16 = avio_rl32(uVar28);
        *(undefined4 *)(&DAT_00026b6c + iVar7) = uVar16;
        uVar16 = avio_rl32(uVar28);
        *(undefined4 *)(&DAT_00026b70 + iVar7) = uVar16;
        if (*(uint *)(&DAT_00026b6c + iVar7) < 0x20000000) {
          uVar16 = avio_rl32(uVar28);
          *(undefined4 *)(&DAT_00026b74 + iVar7) = uVar16;
          *(undefined4 *)(param_1 + 0x434) = *(undefined4 *)(&DAT_00026b70 + iVar7);
          goto LAB_00028412;
        }
        goto LAB_00028870;
      }
      iVar7 = memcmp(auStack_90,&DAT_000ae9cc,0x10);
      if (iVar7 == 0) {
        iVar7 = *(int *)(param_1 + 0xc);
        uVar16 = *(undefined4 *)(param_1 + 0x10);
        if (*(int *)(param_1 + 0x18) == 0x7f) {
          av_log(param_1,0x10,"too many streams\n");
          return -0x16;
        }
        uVar28 = 1;
        lVar36 = avio_seek(uVar16);
        iVar20 = avformat_new_stream(param_1,0);
        if (iVar20 == 0) {
          return -0xc;
        }
        avpriv_set_pts_info(iVar20,0x20,1,1000,uVar28);
        if (-1 < *(int *)(&DAT_00026b68 + iVar7) << 0x1f) {
          uVar27 = *(uint *)(&DAT_00026b60 + iVar7);
          lVar37 = avio_size(uVar16);
          uVar9 = (uint)((ulonglong)lVar37 >> 0x20);
          uVar31 = (uint)lVar37;
          if ((int)(uint)(uVar31 == 0) <= (int)uVar9) {
            puVar2 = (uint *)(&DAT_00026b40 + iVar7);
            uVar10 = *puVar2;
            uVar18 = *(uint *)(&DAT_00026b44 + iVar7);
            lVar5 = *(longlong *)puVar2;
            if ((int)(uint)(uVar10 == 0) <= (int)uVar18) {
              lVar4 = lVar37 - *(longlong *)puVar2;
              if (lVar4 < 0) {
                lVar4 = CONCAT44((uVar18 - uVar9) - (uint)(uVar10 < uVar31),uVar10 - uVar31);
              }
              fVar11 = (float)FUN_000adaa0((int)lVar4,(int)((ulonglong)lVar4 >> 0x20));
              bVar33 = uVar9 <= uVar18;
              if (uVar18 == uVar9) {
                bVar33 = uVar31 <= uVar10;
              }
              if (bVar33) {
                lVar5 = lVar37;
              }
              fVar12 = (float)FUN_000ada90((int)lVar5,(int)((ulonglong)lVar5 >> 0x20));
              if (0.05 <= fVar11 / fVar12) goto LAB_000284c2;
            }
          }
          uVar38 = FUN_000adbbc(*(undefined4 *)(&DAT_00026b50 + iVar7),
                                *(undefined4 *)(&DAT_00026b54 + iVar7),10000,0);
          *(uint *)(iVar20 + 0x38) = (uint)uVar38 - uVar27;
          *(uint *)(iVar20 + 0x3c) =
               (int)((ulonglong)uVar38 >> 0x20) - (uint)((uint)uVar38 < uVar27);
        }
LAB_000284c2:
        FUN_0007c668(uVar16,&local_80);
        iVar23 = memcmp(&local_80,&DAT_000ae9ac,0x10);
        if (iVar23 == 0) {
          iVar23 = 1;
LAB_00028514:
          FUN_0007c668(uVar16,&local_80);
          avio_skip(uVar16,extraout_r1_00,8,0);
          uVar28 = avio_rl32(uVar16);
          avio_rl32(uVar16);
          local_b0 = avio_rl16(uVar16);
          iVar26 = *(int *)(param_1 + 0x18);
          local_b0 = local_b0 & 0x7f;
          *(uint *)(iVar20 + 4) = local_b0;
          *(int *)(iVar7 + local_b0 * 4 + 4) = iVar26 + -1;
          avio_rl32(uVar16);
          iVar26 = *(int *)(iVar20 + 8);
          *(int *)(iVar26 + 8) = iVar23;
          if (iVar23 == 1) {
            iVar23 = FUN_0007c720(uVar16,iVar26,uVar28);
            if (iVar23 < 0) {
              return iVar23;
            }
            iVar23 = *(int *)(iVar20 + 8);
LAB_00028894:
            *(uint *)(iVar20 + 0xf4) = (uint)(*(char **)(iVar23 + 0x30) != "IBAVCODEC_56");
            lVar37 = avio_seek(uVar16,1,0,0,1);
            lVar37 = (lVar37 - lVar36) + 0x1f;
            iVar20 = (int)((ulonglong)lVar37 >> 0x20);
            bVar33 = (uint)lVar37 < uVar13;
            if ((int)((iVar20 - iVar14) - (uint)bVar33) < 0 !=
                (SBORROW4(iVar20,iVar14) != SBORROW4(iVar20 - iVar14,(uint)bVar33))) {
              uVar28 = avio_r8(uVar16);
              iVar20 = local_b0 * 0x4c0 + iVar7;
              *(undefined4 *)(iVar20 + 0x280) = uVar28;
              uVar28 = avio_rl16(uVar16);
              *(undefined4 *)(iVar20 + 0x284) = uVar28;
              uVar28 = avio_rl16(uVar16);
              *(undefined4 *)(iVar20 + 0x288) = uVar28;
              avio_rl16(uVar16);
              avio_r8(uVar16);
            }
            iVar20 = local_b0 * 0x4c0 + iVar7;
            if (1 < *(int *)(iVar20 + 0x280)) {
              if (*(int *)(iVar20 + 0x288) != 0) {
                uVar38 = FUN_000ad56c(*(undefined4 *)(iVar20 + 0x284));
                if ((1 < (int)uVar38) && ((int)((ulonglong)uVar38 >> 0x20) == 0)) goto LAB_00028596;
              }
              *(undefined4 *)(local_b0 * 0x4c0 + iVar7 + 0x280) = 0;
            }
          }
          else if ((iVar23 == 0) &&
                  (lVar37 = avio_seek(uVar16,1,0,0,1), lVar37 = lVar35 - ((lVar37 - lVar36) + 0x18),
                  (int)(uint)((uint)lVar37 < 0x33) <= (int)((ulonglong)lVar37 >> 0x20))) {
            avio_rl32(uVar16);
            avio_rl32(uVar16);
            avio_r8(uVar16);
            avio_rl16(uVar16);
            iVar23 = avio_rl32(uVar16);
            uVar28 = avio_rl32(uVar16);
            *(undefined4 *)(*(int *)(iVar20 + 8) + 0x78) = uVar28;
            uVar28 = avio_rl32(uVar16);
            *(undefined4 *)(*(int *)(iVar20 + 8) + 0x7c) = uVar28;
            avio_rl16(uVar16);
            uVar28 = avio_rl16(uVar16);
            *(undefined4 *)(*(int *)(iVar20 + 8) + 0x318) = uVar28;
            uVar38 = avio_rl32(uVar16);
            iVar26 = (int)uVar38;
            avio_skip(uVar16,(int)((ulonglong)uVar38 >> 0x20),0x14,0);
            if (0x28 < iVar23) {
              iVar24 = *(int *)(iVar20 + 8);
              uVar28 = FUN_0009d104(uVar16,iVar23 + -0x28);
              iVar23 = *(int *)(iVar20 + 8);
              *(undefined4 *)(iVar24 + 100) = uVar28;
              uVar28 = av_mallocz(*(int *)(iVar23 + 100) + 0x20);
              iVar24 = *(int *)(iVar20 + 8);
              *(undefined4 *)(iVar23 + 0x60) = uVar28;
              iVar23 = *(int *)(iVar24 + 0x60);
              if (iVar23 == 0) {
                return -0xc;
              }
              avio_read(uVar16,iVar23,*(undefined4 *)(iVar24 + 100));
            }
            iVar23 = *(int *)(iVar20 + 8);
            sVar19 = *(size_t *)(iVar23 + 100);
            if ((sVar19 != 0) && (*(int *)(iVar23 + 0x318) < 9)) {
              if (0x3ff < (int)sVar19) {
                sVar19 = 0x400;
              }
              memcpy((void *)(local_b0 * 0x4c0 + 0x2a0 + iVar7),*(void **)(iVar23 + 0x60),sVar19);
              iVar23 = *(int *)(iVar20 + 8);
              *(undefined4 *)(iVar7 + local_b0 * 0x4c0 + 0x29c) = 1;
            }
            *(int *)(iVar23 + 0x34) = iVar26;
            uVar28 = FUN_0009f228(&DAT_000c3408,iVar26);
            iVar7 = *(int *)(iVar20 + 8);
            *(undefined4 *)(iVar23 + 0x30) = uVar28;
            if (iVar26 == 0x20525644) {
              *(undefined4 *)(iVar20 + 0xf4) = 1;
              *(undefined4 *)(iVar7 + 0x78) = 0;
              *(undefined4 *)(iVar7 + 0x7c) = 0;
              av_freep(iVar7 + 0x60);
              iVar7 = *(int *)(iVar20 + 8);
              *(undefined4 *)(iVar7 + 100) = 0;
            }
            if ((*(int *)(iVar7 + 0x30) == 0x1c) || (*(int *)(iVar7 + 0x30) == 0xd)) {
              *(undefined4 *)(iVar20 + 0xf4) = 4;
            }
          }
        }
        else {
          iVar26 = memcmp(&local_80,&DAT_000ae97c,0x10);
          iVar23 = 0;
          if (iVar26 == 0) goto LAB_00028514;
          iVar23 = memcmp(&local_80,&DAT_000ae96c,0x10);
          if (iVar23 == 0) {
            *(undefined4 *)(*(int *)(iVar20 + 8) + 0x30) = 8;
            iVar23 = 0;
            goto LAB_00028514;
          }
          iVar23 = memcmp(&local_80,&DAT_000ae94c,0x10);
          if (iVar23 == 0) {
            iVar23 = 2;
            goto LAB_00028514;
          }
          iVar23 = memcmp(&local_80,&DAT_000ae8bc,0x10);
          if (iVar23 != 0) {
            return -1;
          }
          FUN_0007c668(uVar16,&local_80);
          avio_skip(uVar16,extraout_r1_02,8,0);
          uVar28 = avio_rl32(uVar16);
          avio_rl32(uVar16);
          local_b0 = avio_rl16(uVar16);
          iVar23 = *(int *)(param_1 + 0x18);
          local_b0 = local_b0 & 0x7f;
          *(uint *)(iVar20 + 4) = local_b0;
          *(int *)(iVar7 + local_b0 * 4 + 4) = iVar23 + -1;
          avio_rl32(uVar16);
          FUN_0007c668(uVar16,&local_80);
          iVar23 = memcmp(&local_80,&DAT_000ae8ac,0x10);
          if (iVar23 == 0) {
            FUN_0007c668(uVar16,&local_80);
            avio_rl32(uVar16);
            avio_rl32(uVar16);
            avio_rl32(uVar16);
            FUN_0007c668(uVar16,&local_80);
            avio_rl32(uVar16);
            iVar23 = *(int *)(iVar20 + 8);
            *(undefined4 *)(iVar23 + 8) = 1;
            iVar23 = FUN_0007c720(uVar16,iVar23,uVar28);
            if (iVar23 < 0) {
              return iVar23;
            }
            iVar23 = *(int *)(iVar20 + 8);
            *(undefined4 *)(iVar20 + 0x1c0) = 1;
            *(undefined4 *)(iVar23 + 0x34) = 0;
            goto LAB_00028894;
          }
          *(undefined4 *)(*(int *)(iVar20 + 8) + 8) = 0xffffffff;
        }
LAB_00028596:
        lVar37 = avio_seek(uVar16,1,0,0,1);
        lVar36 = lVar35 - ((lVar37 - lVar36) + 0x18);
        avio_skip(uVar16,(int)((ulonglong)lVar37 >> 0x20),(int)lVar36,
                  (int)((ulonglong)lVar36 >> 0x20));
      }
      else {
        iVar7 = memcmp(auStack_90,&DAT_000ae93c,0x10);
        if (iVar7 == 0) {
          uVar25 = *(undefined4 *)(param_1 + 0x10);
          uVar16 = avio_rl16(uVar25);
          uVar28 = avio_rl16(uVar25);
          uVar15 = avio_rl16(uVar25);
          uVar8 = avio_rl16(uVar25);
          iVar7 = avio_rl16(uVar25);
          FUN_00027ad0(param_1,"title",0,uVar16,0x20);
          FUN_00027ad0(param_1,"author",0,uVar28,0x20);
          FUN_00027ad0(param_1,"copyright",0,uVar15,0x20);
          FUN_00027ad0(param_1,"comment",0,uVar8,0x20);
          avio_skip(uVar25,extraout_r1_01,iVar7,iVar7 >> 0x1f);
          goto LAB_00028412;
        }
        iVar7 = memcmp(auStack_90,&DAT_000ae84c,0x10);
        if (iVar7 == 0) {
          iVar20 = *(int *)(param_1 + 0xc);
          uVar16 = *(undefined4 *)(param_1 + 0x10);
          iVar7 = avio_rl16(uVar16);
          if (0 < iVar7) {
            iVar23 = iVar7 + -1;
            puVar29 = &UNK_00026808 + iVar20;
            if (0x7e < iVar23) {
              iVar23 = 0x7f;
            }
            iVar20 = 0;
            do {
              while( true ) {
                iVar26 = iVar20;
                uVar31 = avio_r8(uVar16);
                uVar9 = avio_get_str16le(uVar16,uVar31,&local_80,6);
                if (uVar9 < uVar31) break;
                av_strlcpy(puVar29,&local_80,6);
                puVar29 = puVar29 + 6;
                iVar20 = iVar26 + 1;
                if (iVar23 < iVar26 + 1) goto LAB_000286b6;
              }
              avio_skip(uVar16,&local_80,uVar31 - uVar9,0);
              av_strlcpy(puVar29,&local_80,6);
              puVar29 = puVar29 + 6;
              iVar20 = iVar26 + 1;
            } while (iVar26 + 1 <= iVar23);
LAB_000286b6:
            iVar26 = iVar26 + 1;
            if (iVar26 < iVar7) {
              do {
                while( true ) {
                  uVar31 = avio_r8(uVar16);
                  uVar38 = avio_get_str16le(uVar16,uVar31,&local_80,6);
                  if ((uint)uVar38 < uVar31) break;
                  iVar26 = iVar26 + 1;
                  if (iVar26 == iVar7) goto LAB_00028412;
                }
                iVar26 = iVar26 + 1;
                avio_skip(uVar16,(int)((ulonglong)uVar38 >> 0x20),uVar31 - (uint)uVar38,0);
              } while (iVar7 != iVar26);
            }
          }
          goto LAB_00028412;
        }
        iVar7 = memcmp(auStack_90,&DAT_000ae8dc,0x10);
        if (iVar7 == 0) {
          FUN_00027fac(param_1);
          goto LAB_00028412;
        }
        iVar7 = memcmp(auStack_90,&DAT_000ae89c,0x10);
        if ((iVar7 == 0) || (iVar7 = memcmp(auStack_90,&DAT_000ae88c,0x10), iVar7 == 0)) {
          FUN_00027e44(param_1);
          goto LAB_00028412;
        }
        iVar7 = memcmp(auStack_90,&DAT_000ae9bc,0x10);
        if (iVar7 == 0) {
          iVar7 = *(int *)(param_1 + 0xc);
          uVar28 = *(undefined4 *)(param_1 + 0x10);
          avio_rl64(uVar28);
          avio_rl64(uVar28);
          uVar16 = avio_rl32(uVar28);
          avio_rl32(uVar28);
          avio_rl32(uVar28);
          avio_rl32(uVar28);
          avio_rl32(uVar28);
          avio_rl32(uVar28);
          avio_rl32(uVar28);
          avio_rl32(uVar28);
          uVar13 = avio_rl16(uVar28);
          uVar6 = avio_rl16(uVar28);
          if (uVar13 < 0x80) {
            iVar20 = uVar13 * 0x4c0 + iVar7;
            *(undefined2 *)(iVar20 + 0x298) = uVar6;
            avio_rl64(uVar28);
            iVar14 = avio_rl16(uVar28);
            uVar15 = avio_rl16(uVar28);
            uVar38 = CONCAT44(iVar7,uVar15);
            *(undefined4 *)(iVar7 + (uVar13 + 0x9882) * 4) = uVar16;
            *(undefined4 *)(iVar20 + 0x6a0) = 0;
          }
          else {
            avio_rl64(uVar28);
            iVar14 = avio_rl16(uVar28);
            uVar38 = avio_rl16(uVar28);
          }
          pcVar17 = (char *)((ulonglong)uVar38 >> 0x20);
          local_c0 = (uint)uVar38;
          if (0 < iVar14) {
            iVar20 = 0;
            do {
              iVar20 = iVar20 + 1;
              avio_rl16(uVar28);
              uVar38 = avio_rl16(uVar28);
              avio_skip(uVar28,(int)((ulonglong)uVar38 >> 0x20),(int)uVar38,(int)uVar38 >> 0x1f);
              pcVar17 = extraout_r1_03;
            } while (iVar20 != iVar14);
          }
          if (0 < (int)local_c0) {
            iVar7 = uVar13 * 0x4c0 + iVar7;
            uVar31 = 0;
            iVar14 = iVar7;
            do {
              while( true ) {
                FUN_0007c668(uVar28,&local_80);
                uVar6 = avio_rl16(uVar28);
                uVar38 = avio_rl32(uVar28);
                avio_skip(uVar28,(int)((ulonglong)uVar38 >> 0x20),(int)uVar38,(int)uVar38 >> 0x1f);
                bVar33 = 7 < uVar31;
                uVar31 = uVar31 + 1;
                if (bVar33 || 0x7f < uVar13) break;
                *(undefined2 *)(iVar14 + 0x6a6) = uVar6;
                *(undefined1 *)(iVar14 + 0x6a4) = local_80;
                av_log(param_1,0x30,"Payload extension %x %d\n",local_80,uVar6);
                *(int *)(iVar7 + 0x6a0) = *(int *)(iVar7 + 0x6a0) + 1;
                pcVar17 = extraout_r1_05;
                iVar14 = iVar14 + 4;
                if (uVar31 == local_c0) goto LAB_000281ee;
              }
              iVar14 = iVar14 + 4;
              pcVar17 = extraout_r1_04;
            } while (uVar31 != local_c0);
          }
          goto LAB_000281ee;
        }
        iVar7 = memcmp(auStack_90,&DAT_000ae8fc,0x10);
        if (iVar7 == 0) {
          FUN_0007c668(uVar32,auStack_90);
          avio_skip(uVar32,extraout_r1_06,6,0);
          pcVar17 = extraout_r1_07;
          goto LAB_000281ee;
        }
        iVar7 = memcmp(auStack_90,&DAT_000ae87c,0x10);
        if (iVar7 == 0) {
          FUN_000279a0(param_1);
          goto LAB_00028412;
        }
        iVar7 = avio_feof(uVar32);
        if (iVar7 != 0) goto LAB_00028f38;
        if (*(int *)(param_1 + 0x44c) == 0) {
          iVar7 = memcmp(auStack_90,&DAT_000ae83c,0x10);
          if (iVar7 == 0) {
            av_log(param_1,0x18,"DRM protected stream detected, decoding will likely fail!\n");
            uVar16 = avio_rl32(uVar32);
            av_log(param_1,0x30,"Secret data:\n");
            av_get_packet(uVar32,&local_80,uVar16);
            av_hex_dump_log(param_1,0x30,local_68,uStack_64);
            av_free_packet(&local_80);
            uVar16 = avio_rl32(uVar32);
            FUN_00027ad0(param_1,"ASF_Protection_Type",0xffffffff,uVar16,0x20);
            uVar16 = avio_rl32(uVar32);
            FUN_00027ad0(param_1,"ASF_Key_ID",0xffffffff,uVar16,0x20);
            uVar16 = avio_rl32(uVar32);
            FUN_00027ad0(param_1,"ASF_License_URL",0xffffffff,uVar16,0x20);
          }
          else {
            iVar7 = memcmp(auStack_90,&DAT_000ae82c,0x10);
            if (iVar7 == 0) {
              av_log(param_1,0x18,"Ext DRM protected stream detected, decoding will likely fail!\n")
              ;
              av_dict_set(param_1 + 0x474,"encryption","ASF Extended Content Encryption",0);
            }
            else {
              iVar7 = memcmp(auStack_90,&DAT_000ae81c,0x10);
              if (iVar7 == 0) {
                av_log(param_1,0x20,"Digital signature detected!\n");
              }
            }
          }
        }
      }
LAB_00028412:
      lVar35 = lVar34 + lVar35;
      lVar36 = avio_seek(uVar32,(int)lVar34,0,0,1);
      if (lVar35 != lVar36) {
        lVar36 = avio_seek(uVar32,(int)((ulonglong)lVar36 >> 0x20),0,0,1);
        av_log(param_1,0x30,"gpos mismatch our pos=%llu, end=%lld\n",iVar14,lVar36 - lVar34,uVar13);
      }
      avio_seek(uVar32,0,(int)lVar35,(int)((ulonglong)lVar35 >> 0x20),0);
      pcVar17 = extraout_r1;
      goto LAB_000281ee;
    }
    uVar16 = 1;
    uVar38 = avio_seek(uVar32);
    uVar31 = piVar21[0x9ada];
    uVar13 = (uint)((int)(uint)(uVar13 < 100) <= iVar14) & ~uVar31;
    bVar33 = uVar13 != 0;
    if (!bVar33) {
      uVar31 = 0xffffffff;
      uVar13 = 0xffffffff;
    }
    lVar34 = CONCAT44(uVar13,uVar31);
    *(undefined8 *)(piVar21 + 0x9ac6) = uVar38;
    if (bVar33) {
      lVar34 = lVar35 + -0x18;
    }
    *(longlong *)(piVar21 + 0x9ac8) = lVar34;
    FUN_0007c668(uVar32,auStack_90,(int)lVar34,(int)((ulonglong)lVar34 >> 0x20),uVar16);
    avio_rl64(uVar32);
    avio_r8(uVar32);
    avio_r8(uVar32);
    uVar38 = avio_feof(uVar32);
    if ((int)uVar38 == 0) {
      uVar38 = avio_seek(uVar32,(int)((ulonglong)uVar38 >> 0x20),0,0,1);
      piVar21[0x9ac2] = 0;
      *(undefined8 *)(piVar21 + 0x9ac4) = uVar38;
      piVar22 = piVar21;
      piVar30 = piVar21;
      do {
        while( true ) {
          piVar1 = piVar22 + 1;
          if (-1 < *piVar1) break;
LAB_00028a3c:
          piVar30 = piVar30 + 0x130;
          piVar22 = piVar1;
          if (piVar1 == piVar21 + 0x80) goto LAB_00028b5a;
        }
        iVar14 = *(int *)(*(int *)(param_1 + 0x1c) + *piVar1 * 4);
        iVar7 = *(int *)(iVar14 + 8);
        if (*(int *)(iVar7 + 0x48) == 0) {
          *(int *)(iVar7 + 0x48) = piVar22[0x9882];
        }
        iVar20 = *(int *)(&UNK_00026400 + ((int)piVar1 * 2 - (int)piVar21));
        if (((0 < iVar20) &&
            (iVar23 = *(int *)(&UNK_00026404 + ((int)piVar1 * 2 - (int)piVar21)), 0 < iVar23)) ||
           ((iVar20 = piVar21[0x9902], 0 < iVar20 &&
            ((iVar23 = piVar21[0x9903], 0 < iVar23 && (*(int *)(iVar7 + 8) == 0)))))) {
          av_reduce(iVar14 + 0x50,iVar14 + 0x54,iVar20,iVar20 >> 0x1f,iVar23,iVar23 >> 0x1f,
                    0x7fffffff);
        }
        uVar3 = *(ushort *)(piVar30 + 0xa6);
        if (0x7f < uVar3) goto LAB_00028a3c;
        pcVar17 = (char *)((int)piVar21 + (int)(&UNK_00026808 + (uint)uVar3 * 6));
        sVar19 = strlen(pcVar17);
        if (sVar19 < 2) goto LAB_00028a3c;
        local_80 = *(undefined *)((int)piVar21 + (int)(&UNK_00026808 + (uint)uVar3 * 6));
        local_7f = pcVar17[1];
        local_7e = 0;
        iVar7 = av_convert_lang_to(&local_80,0);
        if (iVar7 == 0) goto LAB_00028a3c;
        piVar30 = piVar30 + 0x130;
        av_dict_set(iVar14 + 0x58,"language",iVar7,0);
        piVar22 = piVar1;
      } while (piVar1 != piVar21 + 0x80);
LAB_00028b5a:
      FUN_00053e58(param_1 + 0x474,0,&PTR_s_WM_AlbumArtist_000de400);
      return 0;
    }
LAB_00028f38:
    local_c8 = -0x20464f45;
  }
  else {
LAB_00028870:
    local_c8 = -0x41444e49;
  }
  return local_c8;
}
