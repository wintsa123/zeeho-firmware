// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avformat_new_stream、avio_skip、avio_rb16、av_log、avpriv_request_sample，使用字符串 "invalid byte order: %X "，并访问全局量 DAT_000b1290，根据条件分支处理。
// 名称：FUN_00031800
// 地址：0x31800
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00031800(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  uint extraout_r1_05;
  undefined4 extraout_r1_06;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  longlong lVar16;
  undefined8 uVar17;
  longlong lVar18;
  undefined8 uVar19;
  longlong lVar20;
  uint local_50;
  int iStack_4c;

  puVar11 = *(uint **)(param_1 + 0xc);
  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  iVar7 = *(int *)(iVar1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(iVar7 + 8) = 1;
  avio_skip(uVar2,iVar7,4,0);
  iVar7 = avio_rb16(*(undefined4 *)(param_1 + 0x10));
  if (iVar7 != 0xfeff && iVar7 != 0xfffe) {
    av_log(param_1,0x10,"invalid byte order: %X\n",iVar7);
    return 0xbebbb1b7;
  }
  if (iVar7 == 0xfffe) {
    avpriv_request_sample(param_1,"little endian byte order");
    return 0xbaa8beb0;
  }
  iVar7 = avio_r8(*(undefined4 *)(param_1 + 0x10));
  iVar3 = avio_r8(*(undefined4 *)(param_1 + 0x10));
  avio_skip(*(undefined4 *)(param_1 + 0x10),iVar3,4,0);
  uVar17 = avio_rb16(*(undefined4 *)(param_1 + 0x10));
  if ((uint)uVar17 < 0xe) {
    return 0xbebbb1b7;
  }
  avio_skip(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar17 >> 0x20),(uint)uVar17 - 0xe,0);
  lVar18 = avio_seek(*(undefined4 *)(param_1 + 0x10),extraout_r1,0,0,1);
  iVar4 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
  if (iVar4 != 0x44414548) {
    return 0xbebbb1b7;
  }
  uVar17 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
  uVar13 = (uint)uVar17;
  if (uVar13 < 0x100) {
    return 0xbebbb1b7;
  }
  avio_skip(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar17 >> 0x20),4,0);
  uVar19 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
  uVar5 = (uint)uVar19;
  uVar17 = VectorShiftRight(CONCAT44(uVar13,uVar13),0x20);
  lVar16 = VectorShiftRight(CONCAT44(uVar5,uVar5),0x20);
  if (uVar13 < uVar5) {
    return 0xbebbb1b7;
  }
  avio_skip(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar19 >> 0x20),0xc,0);
  uVar5 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
  uVar8 = uVar5 + 0x10;
  uVar13 = (uint)(0xffffffef < uVar5);
  local_50 = (uint)uVar17;
  iStack_4c = (int)((ulonglong)uVar17 >> 0x20);
  if ((int)((iStack_4c - uVar13) - (uint)(local_50 < uVar8)) < 0 !=
      (SBORROW4(iStack_4c,uVar13) != SBORROW4(iStack_4c - uVar13,(uint)(local_50 < uVar8)))) {
    return 0xbebbb1b7;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar17 = avio_seek(uVar2,iStack_4c,0,0,1);
  uVar13 = (uint)(lVar18 + lVar16);
  uVar14 = uVar13 + 8;
  avio_skip(uVar2,(int)((ulonglong)lVar18 >> 0x20),uVar14 - (uint)uVar17,
            (((int)((ulonglong)(lVar18 + lVar16) >> 0x20) + (uint)(0xfffffff7 < uVar13)) -
            (int)((ulonglong)uVar17 >> 0x20)) - (uint)(uVar14 < (uint)uVar17));
  uVar13 = avio_r8(*(undefined4 *)(param_1 + 0x10));
  if (2 < uVar13) {
    avpriv_request_sample(param_1,"codec %d",uVar13);
    return 0xbaa8beb0;
  }
  iVar4 = *(int *)(&DAT_000b1290 + uVar13 * 4);
  avio_skip(*(undefined4 *)(param_1 + 0x10),iVar4,1,0);
  iVar12 = *(int *)(iVar1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  *(int *)(iVar12 + 0x30) = iVar4;
  uVar17 = avio_r8(uVar2);
  iVar9 = *(int *)(iVar1 + 8);
  *(int *)(iVar12 + 0x1a0) = (int)uVar17;
  if (*(int *)(iVar9 + 0x1a0) == 0) {
    return 0xbebbb1b7;
  }
  avio_skip(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar17 >> 0x20),1,0);
  uVar17 = avio_rb16(*(undefined4 *)(param_1 + 0x10));
  *(int *)(*(int *)(iVar1 + 8) + 0x19c) = (int)uVar17;
  if ((int)uVar17 == 0) {
    return 0xbebbb1b7;
  }
  iVar9 = 0;
  avio_skip(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar17 >> 0x20),2,0);
  avio_skip(*(undefined4 *)(param_1 + 0x10),extraout_r1_00,4,0);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(iVar1 + 0x30) = 0;
  *(undefined4 *)(iVar1 + 0x34) = 0;
  uVar2 = avio_rb32(uVar2);
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  uVar10 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x19c);
  *(undefined4 *)(iVar1 + 0x38) = uVar2;
  avpriv_set_pts_info(iVar1,0x40,1,uVar10);
  uVar13 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
  puVar11[2] = 0;
  uVar14 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
  puVar11[1] = uVar14;
  if (0xffff < uVar14) {
    av_log(param_1,0x18,"too many blocks: %u\n",uVar14);
    return 0xbebbb1b7;
  }
  uVar14 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
  iVar12 = *(int *)(*(int *)(iVar1 + 8) + 0x1a0);
  *puVar11 = uVar14;
  uVar6 = FUN_000ad2d8(0xffff,iVar12);
  if (uVar6 < uVar14) {
    return 0xbebbb1b7;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  *puVar11 = uVar14 * iVar12;
  uVar14 = avio_rb32(uVar2);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  puVar11[3] = uVar14;
  uVar14 = avio_rb32(uVar2);
  iVar12 = *(int *)(*(int *)(iVar1 + 8) + 0x1a0);
  puVar11[4] = uVar14;
  uVar17 = FUN_000ad2d8(0xffff,iVar12);
  if ((uint)uVar17 < uVar14) {
    return 0xbebbb1b7;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  puVar11[4] = uVar14 * iVar12;
  avio_skip(uVar2,(int)((ulonglong)uVar17 >> 0x20),4,0);
  avio_skip(*(undefined4 *)(param_1 + 0x10),extraout_r1_01,4,0);
  uVar14 = extraout_r1_02;
  if (iVar4 == 0x11012) {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    lVar20 = avio_seek(uVar2,extraout_r1_02,0,0,1);
    lVar16 = (lVar18 + (ulonglong)CONCAT14(0xffffffef < uVar5,uVar8)) - lVar20;
    avio_skip(uVar2,(int)((ulonglong)lVar20 >> 0x20),(int)lVar16,(int)((ulonglong)lVar16 >> 0x20));
    uVar8 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
    uVar14 = uVar8 + 0x10;
    uVar5 = (uint)(0xffffffef < uVar8);
    if ((int)((iStack_4c - uVar5) - (uint)(local_50 < uVar14)) < 0 !=
        (SBORROW4(iStack_4c,uVar5) != SBORROW4(iStack_4c - uVar5,(uint)(local_50 < uVar14)))) {
      return 0xbebbb1b7;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    lVar20 = avio_seek(uVar2,local_50,0,0,1);
    lVar16 = (lVar18 + (ulonglong)CONCAT14(0xffffffef < uVar8,uVar14)) - lVar20;
    avio_skip(uVar2,(int)((ulonglong)lVar20 >> 0x20),(int)lVar16,(int)((ulonglong)lVar16 >> 0x20));
    uVar14 = av_mallocz(*(int *)(*(int *)(iVar1 + 8) + 0x1a0) << 5);
    puVar11[5] = uVar14;
    if (uVar14 == 0) {
      return 0xfffffff4;
    }
    if (*(int *)(*(int *)(iVar1 + 8) + 0x1a0) < 1) goto LAB_00031a7e;
    while( true ) {
      iVar12 = iVar9 * 0x20;
      iVar9 = iVar9 + 1;
      uVar17 = avio_read(*(undefined4 *)(param_1 + 0x10),uVar14 + iVar12,0x20);
      if ((int)uVar17 != 0x20) break;
      avio_skip(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar17 >> 0x20),0x18,0);
      uVar14 = extraout_r1_05;
      if (*(int *)(*(int *)(iVar1 + 8) + 0x1a0) <= iVar9) goto LAB_00031a7e;
      uVar14 = puVar11[5];
    }
  }
  else {
LAB_00031a7e:
    lVar16 = avio_seek(*(undefined4 *)(param_1 + 0x10),uVar14,0,0,1);
    iVar9 = (int)((ulonglong)(lVar16 - lVar18) >> 0x20);
    bVar15 = local_50 < (uint)(lVar16 - lVar18);
    if ((int)((iStack_4c - iVar9) - (uint)bVar15) < 0 ==
        (SBORROW4(iStack_4c,iVar9) != SBORROW4(iStack_4c - iVar9,(uint)bVar15))) {
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      lVar16 = avio_seek(uVar2,iVar9,0,0,1);
      uVar5 = (uint)(lVar16 - lVar18);
      avio_skip(uVar2,"skipping unknown chunk: %X\n",local_50 - uVar5,
                (iStack_4c - (int)((ulonglong)(lVar16 - lVar18) >> 0x20)) - (uint)(local_50 < uVar5)
               );
      while (iVar9 = avio_feof(*(undefined4 *)(param_1 + 0x10)), iVar9 == 0) {
        iVar9 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
        uVar17 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
        uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
        if ((uint)uVar17 < 8) goto LAB_00031aa8;
        uVar5 = (uint)uVar17 - 8;
        if (iVar9 == 0x41544144) {
          uVar17 = avio_seek(*(undefined4 *)(param_1 + 0x10),uVar13,0,0,1);
          iVar1 = (int)((ulonglong)uVar17 >> 0x20);
          bVar15 = uVar13 < (uint)uVar17;
          if (((int)(-(uint)bVar15 - iVar1) < 0 ==
               (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)bVar15))) &&
             (puVar11[6] != 0 || iVar4 != 0x11012)) {
            uVar2 = *(undefined4 *)(param_1 + 0x10);
            uVar17 = avio_seek(uVar2,iVar4,0,0,1);
            iVar1 = (int)((ulonglong)uVar17 >> 0x20);
            avio_skip(uVar2,iVar1,uVar13 - (uint)uVar17,-(uint)(uVar13 < (uint)uVar17) - iVar1);
            if (iVar3 == 0 && iVar7 == 1) {
              return 0;
            }
            avpriv_request_sample(param_1,"Version %d.%d",iVar7,iVar3);
            return 0;
          }
          goto LAB_00031aa8;
        }
        if (iVar9 == 0x43504441) {
          if (iVar4 == 0x11012) {
            iVar9 = puVar11[1] * *(int *)(*(int *)(iVar1 + 8) + 0x1a0);
            if (uVar5 < (uint)(iVar9 * 4)) goto LAB_00031aa8;
            if (puVar11[6] != 0) {
              av_log(param_1,0x18,"skipping additional ADPC chunk\n");
              uVar2 = extraout_r1_03;
              goto LAB_00031b7c;
            }
            uVar8 = av_mallocz(iVar9 * 4);
            puVar11[6] = uVar8;
            if (uVar8 == 0) {
              uVar2 = 0xfffffff4;
              goto LAB_00031ab0;
            }
            avio_read(*(undefined4 *)(param_1 + 0x10),uVar8,iVar9 * 4);
            avio_skip(*(undefined4 *)(param_1 + 0x10),extraout_r1_06,uVar5 + iVar9 * -4,0);
          }
          else {
LAB_00031b7c:
            avio_skip(*(undefined4 *)(param_1 + 0x10),uVar2,uVar5,0);
          }
        }
        else {
          av_log(param_1,0x18,"skipping unknown chunk: %X\n",iVar9);
          avio_skip(*(undefined4 *)(param_1 + 0x10),extraout_r1_04,uVar5,0);
        }
      }
      uVar2 = 0xdfb9b0bb;
      goto LAB_00031ab0;
    }
  }
LAB_00031aa8:
  uVar2 = 0xbebbb1b7;
LAB_00031ab0:
  iVar1 = *(int *)(param_1 + 0xc);
  av_freep(iVar1 + 0x14);
  av_freep(iVar1 + 0x18);
  return uVar2;
}
