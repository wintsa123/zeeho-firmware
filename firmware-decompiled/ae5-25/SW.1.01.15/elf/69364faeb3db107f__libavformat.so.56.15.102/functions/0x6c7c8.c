// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SBORROW4、FUN_0006b36c、CARRY4、av_log、avio_seek，使用字符串 "unable to compute the size of the last packet…"，并访问全局量 LAB_0006d194，根据条件分支处理。
// 名称：FUN_0006c7c8
// 地址：0x6c7c8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0006c7c8(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 uVar8;
  int *piVar9;
  int extraout_r1;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined2 *puVar15;
  undefined2 *puVar16;
  undefined2 *puVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  bool bVar29;
  undefined8 uVar30;
  longlong lVar31;
  longlong lVar32;
  uint local_9c;
  undefined1 auStack_68 [16];
  uint local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined8 local_48;
  int local_40;
  undefined4 local_3c;
  uint local_38;
  int iStack_34;
  uint local_30;
  int iStack_2c;

  piVar28 = *(int **)(param_1 + 0xc);
  if (piVar28[2] == 10) {
    uVar21 = piVar28[0x1d];
    iVar26 = piVar28[0x1f];
    iVar27 = **(int **)(param_1 + 0x1c);
    iVar22 = (int)uVar21 >> 0x1f;
    uVar18 = *(uint *)(iVar27 + 0x38);
    iVar19 = *(int *)(iVar27 + 0x3c);
    if ((int)((iVar22 - iVar19) - (uint)(uVar21 < uVar18)) < 0 ==
        (SBORROW4(iVar22,iVar19) != SBORROW4(iVar22 - iVar19,(uint)(uVar21 < uVar18)))) {
      return 0xdfb9b0bb;
    }
    uVar14 = piVar28[0x20];
    uVar2 = FUN_0006b36c(piVar28,iVar26,uVar21,iVar22,0,&local_58,1);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    uVar2 = uVar18 - uVar21;
    iVar22 = (iVar19 - iVar22) - (uint)(uVar18 < uVar21);
    iVar19 = (int)uVar14 >> 0x1f;
    iVar20 = 0;
    if ((int)((iVar19 - iVar22) - (uint)(uVar14 < uVar2)) < 0 !=
        (SBORROW4(iVar19,iVar22) != SBORROW4(iVar19 - iVar22,(uint)(uVar14 < uVar2)))) {
      uVar2 = uVar14;
    }
    uVar30 = FUN_0006b36c(piVar28,iVar26,piVar28[0x1d] + uVar2,(int)(piVar28[0x1d] + uVar2) >> 0x1f,
                          0,&local_48,0);
    iVar19 = (int)((ulonglong)uVar30 >> 0x20);
    if ((int)uVar30 < 0) {
      iVar19 = *piVar28;
      if (piVar28[1] == 0) {
LAB_0006d194:
        local_48 = 0;
      }
      else {
        iVar22 = 0;
        iVar24 = 0;
        do {
          iVar20 = iVar20 + 1;
          if (*(int *)(iVar26 + 4) == *(int *)(iVar19 + 0x1c)) {
            uVar18 = *(uint *)(iVar19 + 0x30);
            if (uVar18 == 0 && *(int *)(iVar19 + 0x34) == 0) goto LAB_0006d194;
            iVar22 = uVar18 + *(uint *)(iVar19 + 0x28);
            iVar24 = *(int *)(iVar19 + 0x34) + *(int *)(iVar19 + 0x2c) +
                     (uint)CARRY4(uVar18,*(uint *)(iVar19 + 0x28));
          }
          iVar19 = iVar19 + 0x60;
        } while (iVar20 != piVar28[1]);
        local_48 = CONCAT44(iVar24,iVar22);
        if ((int)(uint)(iVar22 == 0) <= iVar24) goto LAB_0006c86a;
      }
      av_log(param_1,0x10,"unable to compute the size of the last packet\n");
      return 0xbebbb1b7;
    }
    iVar22 = (int)local_48;
LAB_0006c86a:
    iVar22 = iVar22 - local_58;
    if (iVar22 < 1) {
      av_log(param_1,0x10,"bad size: %i\n",iVar22);
      return 0xbebbb1b7;
    }
    lVar31 = avio_seek(*(undefined4 *)(param_1 + 0x10),iVar19,local_58,local_54,0);
    if (lVar31 < 0) {
      return (uint)lVar31;
    }
    uVar18 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,iVar22);
    if ((int)uVar18 < 0) {
      return uVar18;
    }
    iVar19 = *(int *)(iVar27 + 8);
    *(undefined4 *)(param_2 + 0x20) = 0;
    if (*(int *)(iVar19 + 8) == 0) {
      uVar18 = piVar28[0x1d];
      if (((*(int *)(iVar26 + 0x18) != 0) && (-1 < (int)uVar18)) &&
         ((int)uVar18 < *(int *)(iVar26 + 8))) {
        uVar21 = *(uint *)(iVar26 + 0x10);
        iVar19 = *(int *)(iVar26 + 0x14);
        puVar10 = (undefined4 *)(*(int *)(iVar26 + 0x18) + uVar18 * 8);
        *(uint *)(param_2 + 0x10) = uVar21 + uVar18;
        *(uint *)(param_2 + 0x14) = iVar19 + ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar21,uVar18);
        uVar8 = puVar10[1];
        *(undefined4 *)(param_2 + 8) = *puVar10;
        *(undefined4 *)(param_2 + 0xc) = uVar8;
      }
    }
    else if (*(int *)(iVar19 + 8) == 1) {
      uVar18 = *(uint *)(iVar19 + 0x318);
      iVar22 = *(int *)(**(int **)(piVar28[7] + 0x1c) + 0xc);
      if (uVar18 == 0) {
        uVar18 = av_get_bits_per_sample(*(undefined4 *)(iVar19 + 0x30));
      }
      uVar21 = *(uint *)(iVar19 + 0x1a0);
      uVar8 = *(undefined4 *)(iVar22 + 0x44);
      lVar31 = *(longlong *)(iVar22 + 0x40);
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar22 + 0x40);
      *(undefined4 *)(param_2 + 0xc) = uVar8;
      if ((int)uVar21 < 1 || (int)uVar18 >> 0x1f < (int)(uint)(uVar18 == 0)) {
        return 0xffffffea;
      }
      uVar14 = (uint)((ulonglong)uVar21 * (ulonglong)uVar18);
      iVar19 = (int)((ulonglong)uVar21 * (ulonglong)uVar18 >> 0x20) +
               uVar18 * ((int)uVar21 >> 0x1f) + uVar21 * ((int)uVar18 >> 0x1f);
      if (iVar19 < (int)(uint)(uVar14 < 8)) {
        return 0xffffffea;
      }
      lVar32 = FUN_000adb1c(*(int *)(param_2 + 0x1c),*(int *)(param_2 + 0x1c) >> 0x1f,
                            uVar14 >> 3 | iVar19 * 0x20000000,iVar19 >> 3);
      uVar18 = piVar28[0x1d];
      *(longlong *)(iVar22 + 0x40) = lVar32 + lVar31;
    }
    else {
      uVar18 = piVar28[0x1d];
    }
    piVar28[0x1d] = uVar2 + uVar18;
    return 0;
  }
  while( true ) {
    uVar30 = FUN_0006c5e8(&local_48,*(undefined4 *)(param_1 + 0x10));
    uVar18 = (uint)uVar30;
    if (uVar18 != 0) {
      iVar19 = avio_feof(*(undefined4 *)(param_1 + 0x10));
      if (iVar19 != 0) {
        uVar18 = 0xdfb9b0bb;
      }
      return uVar18;
    }
    if ((((int)local_48 == 0x342b0e06) && (local_48._4_4_ == 0x7010402)) &&
       ((local_40 == 0x103010d && (local_3c == 0x17e02)))) break;
    if (((((int)local_48 == 0x342b0e06) && (local_48._4_4_ == 0x1010201)) && (local_40 == 0x103010d)
        ) || (((iVar19 = (int)local_48, (int)local_48 == 0x342b0e06 &&
               (iVar19 = local_48._4_4_, local_48._4_4_ == 0x1010201)) && (local_40 == 0x103040e))))
    {
      if (*(int *)(param_1 + 0x18) != 0) {
        piVar11 = *(int **)(param_1 + 0x1c);
        iVar22 = 0;
        piVar9 = piVar11 + -1;
        do {
          piVar9 = piVar9 + 1;
          iVar19 = *(int *)(*piVar9 + 0xc);
          if (((((local_3c & 0xff) == (uint)*(byte *)(iVar19 + 0x2c)) &&
               (local_3c._1_1_ == *(char *)(iVar19 + 0x2d))) &&
              (local_3c._2_1_ == *(char *)(iVar19 + 0x2e))) &&
             (local_3c._3_1_ == *(char *)(iVar19 + 0x2f))) {
            iVar19 = iVar22 * 4;
            piVar11 = piVar11 + iVar22;
            goto LAB_0006caea;
          }
          iVar22 = iVar22 + 1;
        } while (iVar22 != *(int *)(param_1 + 0x18));
        if (iVar22 == 1) {
          iVar19 = 0;
          iVar22 = iVar19;
LAB_0006caea:
          iVar26 = *piVar11;
          if (*(int *)(iVar26 + 0x4c) == 0x30) goto LAB_0006c938;
          iVar20 = *(int *)(iVar26 + 0xc);
          lVar31 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
          iVar27 = iStack_34;
          uVar18 = local_38;
          local_58 = 0xffffffff;
          local_54 = -1;
          lVar31 = lVar31 + CONCAT44(iStack_2c,local_30);
          uVar21 = (uint)lVar31;
          iVar24 = (int)((ulonglong)lVar31 >> 0x20);
          iVar23 = piVar28[0x1f];
          if ((piVar28[0x1e] < 1) || (iVar12 = piVar28[0x1d], iVar12 < 0)) goto LAB_0006cbac;
          goto LAB_0006cb8c;
        }
      }
      av_log(param_1,0x10,"error getting stream index %u\n",
             local_3c << 0x18 | (local_3c >> 8 & 0xff) << 0x10 | (local_3c >> 0x10 & 0xff) << 8 |
             local_3c >> 0x18);
      iVar19 = extraout_r1;
    }
LAB_0006c938:
    avio_skip(*(undefined4 *)(param_1 + 0x10),iVar19,local_30,iStack_2c);
  }
  uVar8 = *(undefined4 *)(param_1 + 0x10);
  iVar19 = *(int *)(param_1 + 0xc);
  lVar31 = avio_seek(uVar8,(int)((ulonglong)uVar30 >> 0x20),0,0,1);
  if (((*(int *)(iVar19 + 0x20) == 0) && (*(int *)(param_1 + 0x448) != 0)) &&
     (*(int *)(param_1 + 0x44c) == 0x10)) {
    iVar22 = av_aes_alloc();
    *(int *)(iVar19 + 0x20) = iVar22;
    if (iVar22 == 0) {
      local_9c = 0xfffffff4;
      goto LAB_0006ca6c;
    }
    av_aes_init(iVar22,*(undefined4 *)(param_1 + 0x448),0x80,1);
  }
  uVar18 = avio_r8(uVar8);
  if (((int)(uVar18 << 0x18) < 0) && (uVar18 = uVar18 & 0x7f, uVar18 < 9)) {
    for (; uVar18 != 0; uVar18 = uVar18 - 1) {
      avio_r8(uVar8);
    }
  }
  avio_skip(uVar8);
  uVar18 = avio_r8(uVar8);
  if (((int)(uVar18 << 0x18) < 0) && (uVar18 = uVar18 & 0x7f, uVar18 < 9)) {
    for (; uVar18 != 0; uVar18 = uVar18 - 1) {
      avio_r8(uVar8);
    }
  }
  uVar30 = avio_rb64(uVar8);
  uVar2 = (uint)((ulonglong)uVar30 >> 0x20);
  uVar21 = (uint)uVar30;
  uVar18 = avio_r8(uVar8);
  if (((int)(uVar18 << 0x18) < 0) && (uVar18 = uVar18 & 0x7f, uVar18 < 9)) {
    for (; uVar18 != 0; uVar18 = uVar18 - 1) {
      avio_r8(uVar8);
    }
  }
  avio_read(uVar8,&local_48,0x10);
  if (((((int)local_48 == 0x342b0e06) && (local_48._4_4_ == 0x1010201)) && (local_40 == 0x103010d))
     && (*(int *)(param_1 + 0x18) != 0)) {
    iVar22 = 0;
    piVar28 = (int *)(*(int *)(param_1 + 0x1c) + -4);
    do {
      piVar28 = piVar28 + 1;
      iVar26 = *(int *)(*piVar28 + 0xc);
      if ((((local_3c & 0xff) == (uint)*(byte *)(iVar26 + 0x2c)) &&
          (local_3c._1_1_ == *(char *)(iVar26 + 0x2d))) &&
         ((local_3c._2_1_ == *(char *)(iVar26 + 0x2e) &&
          (local_3c._3_1_ == *(char *)(iVar26 + 0x2f))))) goto LAB_0006cd60;
      iVar22 = iVar22 + 1;
    } while (iVar22 != *(int *)(param_1 + 0x18));
    if (iVar22 != 1) goto LAB_0006ca62;
    iVar22 = 0;
LAB_0006cd60:
    uVar18 = avio_r8(uVar8);
    if (((int)(uVar18 << 0x18) < 0) && (uVar18 = uVar18 & 0x7f, uVar18 < 9)) {
      for (; uVar18 != 0; uVar18 = uVar18 - 1) {
        avio_r8(uVar8);
      }
    }
    uVar30 = avio_rb64(uVar8);
    uVar14 = (uint)((ulonglong)uVar30 >> 0x20);
    uVar18 = (uint)uVar30;
    bVar29 = uVar2 <= uVar14;
    if (uVar14 == uVar2) {
      bVar29 = uVar21 <= uVar18;
    }
    if (bVar29) {
      uVar4 = avio_r8(uVar8);
      if ((int)(uVar4 << 0x18) < 0) {
        uVar4 = uVar4 & 0x7f;
        if ((8 < uVar4) || (iVar26 = uVar4 - 1, uVar4 == 0)) goto LAB_0006ca62;
        uVar4 = 0;
        uVar25 = 0;
        do {
          iVar26 = iVar26 + -1;
          uVar5 = avio_r8(uVar8);
          uVar1 = uVar4 >> 0x18;
          uVar4 = uVar4 << 8 | uVar5;
          uVar25 = uVar25 << 8 | uVar1 | (int)uVar5 >> 0x1f;
        } while (iVar26 != -1);
      }
      else {
        uVar25 = (int)uVar4 >> 0x1f;
      }
      if ((int)(uint)(uVar4 < 0x20) <= (int)uVar25) {
        uVar25 = (uVar25 - 1) + (uint)(0x1f < uVar4);
        bVar29 = uVar14 <= uVar25;
        if (uVar25 == uVar14) {
          bVar29 = uVar18 <= uVar4 - 0x20;
        }
        if (bVar29) {
          avio_read(uVar8,auStack_68,0x10);
          avio_read(uVar8,&local_58,0x10);
          if (*(int *)(iVar19 + 0x20) != 0) {
            av_aes_crypt(*(int *)(iVar19 + 0x20),&local_58,&local_58,1,auStack_68,1);
          }
          if ((((local_58 != 0x4b554843) || (local_54 != 0x4b554843)) || (local_50 != 0x4b554843))
             || (local_4c != 0x4b554843)) {
            av_log(param_1,0x10,"probably incorrect decryption key\n");
          }
          local_9c = av_get_packet(uVar8,param_2,uVar4 - 0x20);
          if ((int)local_9c < 0) goto LAB_0006ca6c;
          uVar14 = (int)local_9c >> 0x1f;
          bVar29 = uVar2 <= uVar14;
          if (uVar14 == uVar2) {
            bVar29 = uVar21 <= local_9c;
          }
          if (bVar29) {
            if (*(int *)(iVar19 + 0x20) != 0) {
              iVar26 = *(int *)(param_2 + 0x18) + uVar21;
              av_aes_crypt(*(int *)(iVar19 + 0x20),iVar26,iVar26,
                           local_9c - uVar21 >> 4 |
                           ((uVar14 - uVar2) - (uint)(local_9c < uVar21)) * 0x10000000,auStack_68,1)
              ;
            }
            av_shrink_packet(param_2,uVar18);
            *(int *)(param_2 + 0x20) = iVar22;
            lVar32 = avio_seek(uVar8,1,0,0,1);
            lVar32 = (lVar31 + CONCAT44(iStack_2c,local_30)) - lVar32;
            avio_skip(uVar8,iStack_2c,(int)lVar32,(int)((ulonglong)lVar32 >> 0x20));
            return 0;
          }
        }
      }
    }
  }
LAB_0006ca62:
  local_9c = 0xbebbb1b7;
LAB_0006ca6c:
  av_log(param_1,0x10,"invalid encoded triplet\n");
  return local_9c;
LAB_0006cb8c:
  iVar13 = local_54;
  uVar2 = local_58;
  iVar3 = FUN_0006b36c(piVar28,iVar23,iVar12 + 1,iVar12 + 1 >> 0x1f,0,&local_58,0);
  iVar12 = local_54;
  uVar14 = local_58;
  if (iVar3 < 0) goto LAB_0006cbac;
  if ((int)((iVar13 - local_54) - (uint)(uVar2 < local_58)) < 0 ==
      (SBORROW4(iVar13,local_54) != SBORROW4(iVar13 - local_54,(uint)(uVar2 < local_58)))) {
    av_log(piVar28[7],0x10,"next_ofs didn\'t change. not deriving packet timestamps\n");
    goto LAB_0006cbac;
  }
  if ((int)((iVar27 - local_54) - (uint)(uVar18 < local_58)) < 0 !=
      (SBORROW4(iVar27,local_54) != SBORROW4(iVar27 - local_54,(uint)(uVar18 < local_58)))) {
    if (-1 < piVar28[0x1d]) {
      if (!(local_54 < 0 ||
           (int)((local_54 - iVar24) - (uint)(local_58 < uVar21)) < 0 ==
           (SBORROW4(local_54,iVar24) != SBORROW4(local_54 - iVar24,(uint)(local_58 < uVar21))))) {
        avpriv_request_sample
                  (param_1,
                   "OPAtom misinterpreted as OP1a?KLV for edit unit %i extending into next edit unit"
                  );
        uVar30 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
        local_30 = uVar14 - (uint)uVar30;
        iStack_2c = (iVar12 - (int)((ulonglong)uVar30 >> 0x20)) - (uint)(uVar14 < (uint)uVar30);
      }
      goto LAB_0006cbb8;
    }
    goto LAB_0006cbac;
  }
  iVar12 = piVar28[0x1d] + 1;
  piVar28[0x1d] = iVar12;
  if (iVar12 < 0) goto LAB_0006cbac;
  goto LAB_0006cb8c;
LAB_0006cbac:
  iVar12 = -1;
LAB_0006cbb8:
  if ((local_3c & 0xffffff) == 0x100106) {
    iVar27 = *(int *)(*(int *)(param_1 + 0x1c) + iVar19);
    if ((int)(-(uint)(0xf004 < local_30) - iStack_2c) < 0 !=
        (SBORROW4(0,iStack_2c) != SBORROW4(-iStack_2c,(uint)(0xf004 < local_30)))) {
      uVar18 = 0xbebbb1b7;
LAB_0006d1ee:
      av_log(param_1,0x10,"error reading D-10 aes3 frame\n");
      return uVar18;
    }
    uVar18 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2);
    if ((int)uVar18 < 0) goto LAB_0006d1ee;
    iVar13 = *(int *)(iVar27 + 8);
    puVar15 = *(undefined2 **)(param_2 + 0x18);
    iVar23 = *(int *)(iVar13 + 0x1a0);
    puVar6 = (uint *)(puVar15 + 2);
    iVar3 = iVar23 << 2;
    puVar17 = puVar15;
    if ((int)(uVar18 - 4) < iVar23 * 4) {
      iVar27 = 0;
    }
    else {
      do {
        if (0 < iVar23) {
          iVar3 = 0;
          puVar7 = puVar6;
          puVar16 = puVar17;
          do {
            while( true ) {
              puVar6 = puVar7 + 1;
              if (*(int *)(iVar13 + 0x318) == 0x18) break;
              puVar17 = puVar16 + 1;
              *puVar16 = (short)((*puVar7 & 0xfffffff) >> 0xc);
              iVar3 = iVar3 + 1;
              iVar13 = *(int *)(iVar27 + 8);
              iVar23 = *(int *)(iVar13 + 0x1a0);
              puVar7 = puVar6;
              puVar16 = puVar17;
              if (iVar23 <= iVar3) goto LAB_0006d0e0;
            }
            uVar2 = (*puVar7 & 0xfffffff) >> 4;
            *(char *)puVar16 = (char)uVar2;
            iVar3 = iVar3 + 1;
            puVar17 = (undefined2 *)((int)puVar16 + 3);
            *(char *)((int)puVar16 + 1) = (char)(uVar2 >> 8);
            *(char *)(puVar16 + 1) = (char)(uVar2 >> 0x10);
            iVar13 = *(int *)(iVar27 + 8);
            iVar23 = *(int *)(iVar13 + 0x1a0);
            puVar7 = puVar6;
            puVar16 = puVar17;
          } while (iVar3 < iVar23);
LAB_0006d0e0:
          iVar3 = iVar23 << 2;
        }
        puVar6 = puVar6 + (8 - iVar23);
      } while (iVar3 <= (int)((int)puVar15 + (uVar18 - (int)puVar6)));
      iVar27 = (int)puVar17 - *(int *)(param_2 + 0x18);
    }
    av_shrink_packet(param_2,iVar27);
  }
  else {
    uVar18 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2);
    if ((int)uVar18 < 0) {
      return uVar18;
    }
  }
  iVar26 = *(int *)(iVar26 + 8);
  *(int *)(param_2 + 0x20) = iVar22;
  iVar22 = *(int *)(iVar26 + 8);
  *(uint *)(param_2 + 0x40) = local_38;
  *(int *)(param_2 + 0x44) = iStack_34;
  if (iVar22 == 0) {
    if (-1 < iVar12) {
      if (0 < piVar28[0x1e]) {
        iVar19 = piVar28[0x1f];
        uVar18 = piVar28[0x1d];
        if ((int)uVar18 < *(int *)(iVar19 + 8)) {
          uVar2 = *(uint *)(iVar19 + 0x10);
          iVar22 = *(int *)(iVar19 + 0x14);
          puVar10 = (undefined4 *)(*(int *)(iVar19 + 0x18) + uVar18 * 8);
          *(uint *)(param_2 + 0x10) = uVar2 + uVar18;
          *(uint *)(param_2 + 0x14) = iVar22 + ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar2,uVar18);
          uVar8 = puVar10[1];
          *(undefined4 *)(param_2 + 8) = *puVar10;
          *(undefined4 *)(param_2 + 0xc) = uVar8;
          goto LAB_0006cc04;
        }
      }
      if (*(int *)(iVar20 + 0x38) != 0) {
        iVar19 = piVar28[0x1d];
        *(int *)(param_2 + 8) = iVar19;
        *(int *)(param_2 + 0xc) = iVar19 >> 0x1f;
      }
    }
  }
  else if (iVar22 == 1) {
    uVar18 = *(uint *)(iVar26 + 0x318);
    iVar19 = *(int *)(*(int *)(*(int *)(piVar28[7] + 0x1c) + iVar19) + 0xc);
    if (uVar18 == 0) {
      uVar18 = av_get_bits_per_sample(*(undefined4 *)(iVar26 + 0x30));
    }
    uVar2 = *(uint *)(iVar26 + 0x1a0);
    uVar8 = *(undefined4 *)(iVar19 + 0x44);
    lVar31 = *(longlong *)(iVar19 + 0x40);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar19 + 0x40);
    *(undefined4 *)(param_2 + 0xc) = uVar8;
    if (0 < (int)uVar2 && (int)(uint)(uVar18 == 0) <= (int)uVar18 >> 0x1f) {
      uVar14 = (uint)((ulonglong)uVar2 * (ulonglong)uVar18);
      iVar22 = (int)((ulonglong)uVar2 * (ulonglong)uVar18 >> 0x20) +
               uVar18 * ((int)uVar2 >> 0x1f) + uVar2 * ((int)uVar18 >> 0x1f);
      if ((int)(uint)(uVar14 < 8) <= iVar22) {
        lVar32 = FUN_000adb1c(*(int *)(param_2 + 0x1c),*(int *)(param_2 + 0x1c) >> 0x1f,
                              uVar14 >> 3 | iVar22 * 0x20000000,iVar22 >> 3);
        *(longlong *)(iVar19 + 0x40) = lVar32 + lVar31;
        goto LAB_0006cc04;
      }
    }
    return 0xffffffea;
  }
LAB_0006cc04:
  avio_seek(*(undefined4 *)(param_1 + 0x10),0,uVar21,iVar24,0);
  return 0;
}
