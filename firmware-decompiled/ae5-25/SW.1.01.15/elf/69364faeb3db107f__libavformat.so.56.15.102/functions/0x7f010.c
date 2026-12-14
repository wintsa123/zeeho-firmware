// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avio_r8、avio_feof、av_dict_set、avformat_new_stream、FUN_0007ef84，使用字符串 "title"，并访问全局量 LAB_0007f052，根据条件分支处理。
// 名称：FUN_0007f010
// 地址：0x7f010
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0007f010(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  byte *pbVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  undefined8 uVar26;
  uint local_168;
  uint local_154;
  int local_150;
  uint local_144;
  uint local_140;
  int iStack_13c;
  uint local_138;
  int iStack_134;
  int local_130;
  undefined4 uStack_12c;
  byte local_128 [260];

  piVar10 = *(int **)(param_1 + 0xc);
  uVar14 = *(undefined4 *)(param_1 + 0x10);
  iVar18 = 0;
  puVar15 = (undefined1 *)((int)&uStack_12c + 3);
  local_144 = 0;
  puVar16 = puVar15;
  do {
    iVar5 = avio_r8(uVar14);
    if (iVar5 == 0) break;
    if (iVar5 == 10) {
      local_128[iVar18] = 0;
      iVar18 = avio_feof(uVar14);
      uVar11 = -(uint)(iVar18 != 0);
      goto LAB_0007f052;
    }
    iVar18 = iVar18 + 1;
    puVar16 = puVar16 + 1;
    *puVar16 = (char)iVar5;
  } while (iVar18 != 0xff);
  uVar11 = 0xffffffff;
  local_128[iVar18] = 0;
LAB_0007f052:
  iVar18 = 0;
  local_144 = local_144 | uVar11;
  puVar16 = puVar15;
  do {
    iVar5 = avio_r8(uVar14);
    if (iVar5 == 0) break;
    if (iVar5 == 10) {
      local_128[iVar18] = 0;
      iVar18 = avio_feof(uVar14);
      uVar11 = -(uint)(iVar18 != 0);
      goto LAB_0007f07e;
    }
    iVar18 = iVar18 + 1;
    puVar16 = puVar16 + 1;
    *puVar16 = (char)iVar5;
  } while (iVar18 != 0xff);
  uVar11 = 0xffffffff;
  local_128[iVar18] = 0;
LAB_0007f07e:
  iVar18 = param_1 + 0x474;
  local_144 = uVar11 | local_144;
  iVar5 = 0;
  av_dict_set(iVar18,"title",local_128,0);
  puVar16 = puVar15;
  do {
    iVar6 = avio_r8(uVar14);
    if (iVar6 == 0) break;
    if (iVar6 == 10) {
      local_128[iVar5] = 0;
      iVar5 = avio_feof(uVar14);
      uVar11 = -(uint)(iVar5 != 0);
      goto LAB_0007f0c4;
    }
    iVar5 = iVar5 + 1;
    puVar16 = puVar16 + 1;
    *puVar16 = (char)iVar6;
  } while (iVar5 != 0xff);
  uVar11 = 0xffffffff;
  local_128[iVar5] = 0;
LAB_0007f0c4:
  local_144 = uVar11 | local_144;
  av_dict_set(iVar18,"copyright",local_128,0);
  iVar5 = 0;
  puVar16 = puVar15;
  do {
    iVar6 = avio_r8(uVar14);
    if (iVar6 == 0) break;
    if (iVar6 == 10) {
      local_128[iVar5] = 0;
      iVar5 = avio_feof(uVar14);
      uVar11 = -(uint)(iVar5 != 0);
      goto LAB_0007f106;
    }
    iVar5 = iVar5 + 1;
    puVar16 = puVar16 + 1;
    *puVar16 = (char)iVar6;
  } while (iVar5 != 0xff);
  uVar11 = 0xffffffff;
  local_128[iVar5] = 0;
LAB_0007f106:
  local_144 = uVar11 | local_144;
  av_dict_set(iVar18,"author",local_128,0);
  iVar18 = avformat_new_stream(param_1,0);
  if (iVar18 == 0) {
    return 0xfffffff4;
  }
  iVar5 = 0;
  *(undefined4 *)(*(int *)(iVar18 + 8) + 8) = 0;
  uVar7 = FUN_0007ef84(uVar14,&local_144);
  iVar6 = *(int *)(iVar18 + 8);
  *(undefined4 *)(iVar6 + 0x34) = uVar7;
  uVar7 = FUN_0007ef84(uVar14,&local_144);
  iVar19 = *(int *)(iVar18 + 8);
  *(undefined4 *)(iVar6 + 0x78) = uVar7;
  uVar7 = FUN_0007ef84(uVar14,&local_144);
  iVar6 = *(int *)(iVar18 + 8);
  *(undefined4 *)(iVar19 + 0x7c) = uVar7;
  uVar7 = FUN_0007ef84(uVar14,&local_144);
  *(undefined4 *)(iVar6 + 0x318) = uVar7;
  puVar16 = puVar15;
  do {
    iVar6 = avio_r8(uVar14);
    if (iVar6 == 0) break;
    if (iVar6 == 10) {
      local_128[iVar5] = 0;
      iVar5 = avio_feof(uVar14);
      uVar11 = -(uint)(iVar5 != 0);
      goto LAB_0007f19c;
    }
    iVar5 = iVar5 + 1;
    puVar16 = puVar16 + 1;
    *puVar16 = (char)iVar6;
  } while (iVar5 != 0xff);
  uVar11 = 0xffffffff;
  local_128[iVar5] = 0;
LAB_0007f19c:
  uVar9 = (uint)local_128[0];
  local_144 = uVar11 | local_144;
  if (uVar9 - 0x30 < 10) {
    bVar21 = false;
    uVar12 = 0;
    uVar11 = local_144;
    pbVar17 = local_128;
    while( true ) {
      iVar5 = uVar12 * 10 + uVar9;
      uVar9 = (uint)pbVar17[1];
      pbVar20 = pbVar17 + 1;
      uVar12 = iVar5 - 0x30;
      if (9 < uVar9 - 0x30) break;
      pbVar17 = pbVar20;
      if (0xccccccb < uVar12) {
        bVar21 = true;
        uVar11 = 0xffffffff;
      }
    }
    if (bVar21) {
      local_144 = uVar11;
    }
    iVar5 = (int)uVar12 >> 0x1f;
    if (uVar9 == 0x2e) {
      uVar11 = (uint)pbVar17[2];
      pbVar17 = pbVar17 + 2;
      if (9 < uVar11 - 0x30) goto LAB_0007f7bc;
LAB_0007f206:
      uVar9 = 1;
      iVar6 = 0;
      do {
        bVar21 = CARRY4(uVar12,uVar12);
        uVar1 = uVar12 * 2;
        bVar22 = CARRY4(uVar12,uVar12 * 4);
        uVar3 = uVar12 * 5;
        bVar23 = CARRY4(uVar9,uVar9);
        uVar2 = uVar9 * 2;
        bVar24 = CARRY4(uVar12 * 10,uVar11);
        uVar13 = uVar12 * 10 + uVar11;
        pbVar17 = pbVar17 + 1;
        uVar11 = (uint)*pbVar17;
        bVar25 = CARRY4(uVar9,uVar9 * 4);
        uVar4 = uVar9 * 5;
        uVar12 = uVar13 - 0x30;
        iVar5 = (iVar5 * 5 + (uint)bVar21 * 2 + (uint)CARRY4(uVar1,uVar1) + (uint)bVar22) * 2 +
                (uint)CARRY4(uVar3,uVar3) + (uint)bVar24 + -1 + (uint)(0x2f < uVar13);
        uVar9 = uVar9 * 10;
        iVar6 = (iVar6 * 5 + (uint)bVar23 * 2 + (uint)CARRY4(uVar2,uVar2) + (uint)bVar25) * 2 +
                (uint)CARRY4(uVar4,uVar4);
        if (9 < uVar11 - 0x30) break;
      } while ((int)((0xccccccc - iVar6) - (uint)(0xcccccccc < uVar9)) < 0 ==
               (SBORROW4(0xccccccc,iVar6) != SBORROW4(0xccccccc - iVar6,(uint)(0xcccccccc < uVar9)))
               && (int)((iVar5 + -0xccccccc) - (uint)(uVar12 < 0xcccccccc)) < 0 !=
                  (SBORROW4(iVar5,0xccccccc) !=
                  SBORROW4(iVar5 + -0xccccccc,(uint)(uVar12 < 0xcccccccc))));
    }
    else {
LAB_0007f7bc:
      uVar9 = 1;
      iVar6 = 0;
    }
    if (uVar12 == 0 && iVar5 == 0) goto LAB_0007f5be;
  }
  else {
    if (uVar9 == 0x2e) {
      uVar11 = (uint)local_128[1];
      pbVar17 = local_128 + 1;
      if (uVar11 - 0x30 < 10) {
        uVar12 = 0;
        iVar5 = 0;
        goto LAB_0007f206;
      }
    }
    uVar9 = 1;
    iVar6 = 0;
LAB_0007f5be:
    uVar12 = 0;
    iVar5 = 0;
    local_144 = 0xffffffff;
  }
  av_reduce(&local_130,&uStack_12c,uVar12,iVar5,uVar9,iVar6,0x7fffffff,0);
  avpriv_set_pts_info(iVar18,0x20,uStack_12c,local_130);
  iVar5 = *(int *)(iVar18 + 8);
  if (*(int *)(iVar5 + 0x34) == 0x7c) {
    *(undefined4 *)(iVar5 + 0x30) = 0x74;
    *(undefined4 *)(iVar5 + 0x318) = 0x10;
LAB_0007f2d0:
    iVar5 = FUN_0007ef84(uVar14,&local_144);
  }
  else {
    if (*(int *)(iVar5 + 0x34) == 0x82) {
      *(undefined4 *)(iVar5 + 0x30) = 0x45313330;
      goto LAB_0007f2d0;
    }
    avpriv_report_missing_feature(param_1,"Video format %i");
    *(undefined4 *)(*(int *)(iVar18 + 8) + 0x30) = 0;
    iVar5 = FUN_0007ef84(uVar14,&local_144);
  }
  if (iVar5 == 0) {
    iVar5 = 3;
    do {
      iVar6 = 0;
      puVar16 = puVar15;
      do {
        iVar19 = avio_r8(uVar14);
        if (iVar19 == 0) break;
        if (iVar19 == 10) {
          local_128[iVar6] = 0;
          iVar6 = avio_feof(uVar14);
          uVar11 = -(uint)(iVar6 != 0);
          goto LAB_0007f312;
        }
        iVar6 = iVar6 + 1;
        puVar16 = puVar16 + 1;
        *puVar16 = (char)iVar19;
      } while (iVar6 != 0xff);
      uVar11 = 0xffffffff;
      local_128[iVar6] = 0;
LAB_0007f312:
      iVar5 = iVar5 + -1;
      local_144 = local_144 | uVar11;
    } while (iVar5 != 0);
    local_150 = 0;
    goto LAB_0007f324;
  }
  local_150 = avformat_new_stream(param_1,0);
  if (local_150 == 0) {
    return 0xfffffff4;
  }
  iVar6 = *(int *)(local_150 + 8);
  *(undefined4 *)(iVar6 + 8) = 1;
  *(int *)(iVar6 + 0x34) = iVar5;
  uVar7 = FUN_0007ef84(uVar14,&local_144);
  iVar19 = *(int *)(local_150 + 8);
  *(undefined4 *)(iVar6 + 0x19c) = uVar7;
  uVar7 = FUN_0007ef84(uVar14,&local_144);
  iVar6 = *(int *)(local_150 + 8);
  *(undefined4 *)(iVar19 + 0x1a0) = uVar7;
  uVar7 = FUN_0007ef84(uVar14,&local_144);
  iVar19 = *(int *)(local_150 + 8);
  *(undefined4 *)(iVar6 + 0x318) = uVar7;
  iVar6 = *(int *)(iVar19 + 0x318);
  if (iVar6 == 0) {
    *(undefined4 *)(iVar19 + 0x318) = 4;
    *(undefined4 *)(iVar19 + 0x30) = 0;
    *(int *)(iVar19 + 0x48) = *(int *)(iVar19 + 0x1a0) * *(int *)(iVar19 + 0x19c) * 4;
    if ((iVar5 != 1) && (iVar5 == 0x65)) {
LAB_0007f584:
      *(undefined4 *)(iVar19 + 0x30) = 0x11017;
LAB_0007f58e:
      avpriv_set_pts_info(local_150,0x20,1);
      goto LAB_0007f324;
    }
  }
  else {
    *(undefined4 *)(iVar19 + 0x30) = 0;
    *(int *)(iVar19 + 0x48) = *(int *)(iVar19 + 0x1a0) * *(int *)(iVar19 + 0x19c) * iVar6;
    if (iVar5 == 1) {
      if (iVar6 == 0x10) {
        *(undefined4 *)(iVar19 + 0x30) = 0x10000;
        goto LAB_0007f58e;
      }
    }
    else if (iVar5 == 0x65) {
      if (iVar6 == 8) {
        *(undefined4 *)(iVar19 + 0x30) = 0x10005;
        goto LAB_0007f58e;
      }
      if (iVar6 == 4) goto LAB_0007f584;
    }
  }
  avpriv_request_sample(param_1,"Audio format %d",iVar5);
  avpriv_set_pts_info(local_150,0x20,1,*(undefined4 *)(*(int *)(local_150 + 8) + 0x48));
LAB_0007f324:
  iVar5 = FUN_0007ef84(uVar14,&local_144);
  *piVar10 = iVar5;
  if ((1 < iVar5) && (*(int *)(*(int *)(iVar18 + 8) + 0x34) != 0x7c)) {
    av_log(param_1,0x18,
           "Don\'t know how to split frames for video format %i. Video stream will be broken!\n");
  }
  iVar5 = FUN_0007ef84(uVar14,&local_144);
  iVar6 = 0;
  puVar16 = puVar15;
  do {
    iVar19 = avio_r8(uVar14);
    if (iVar19 == 0) break;
    if (iVar19 == 10) {
      local_128[iVar6] = 0;
      iVar6 = avio_feof(uVar14);
      uVar11 = -(uint)(iVar6 != 0);
      goto LAB_0007f382;
    }
    iVar6 = iVar6 + 1;
    puVar16 = puVar16 + 1;
    *puVar16 = (char)iVar19;
  } while (iVar6 != 0xff);
  uVar11 = 0xffffffff;
  local_128[iVar6] = 0;
LAB_0007f382:
  iVar6 = 0;
  local_144 = local_144 | uVar11;
  puVar16 = puVar15;
  do {
    iVar19 = avio_r8(uVar14);
    if (iVar19 == 0) break;
    if (iVar19 == 10) {
      local_128[iVar6] = 0;
      iVar6 = avio_feof(uVar14);
      uVar11 = -(uint)(iVar6 != 0);
      goto LAB_0007f3b4;
    }
    iVar6 = iVar6 + 1;
    puVar16 = puVar16 + 1;
    *puVar16 = (char)iVar19;
  } while (iVar6 != 0xff);
  uVar11 = 0xffffffff;
  local_128[iVar6] = 0;
LAB_0007f3b4:
  iVar19 = 0;
  local_144 = local_144 | uVar11;
  iVar6 = FUN_0007ef84(uVar14,&local_144);
  puVar16 = puVar15;
  do {
    iVar8 = avio_r8(uVar14);
    if (iVar8 == 0) break;
    if (iVar8 == 10) {
      local_128[iVar19] = 0;
      iVar19 = avio_feof(uVar14);
      uVar11 = -(uint)(iVar19 != 0);
      goto LAB_0007f3f0;
    }
    iVar19 = iVar19 + 1;
    puVar16 = puVar16 + 1;
    *puVar16 = (char)iVar8;
  } while (iVar19 != 0xff);
  uVar11 = 0xffffffff;
  local_128[iVar19] = 0;
LAB_0007f3f0:
  iVar19 = 0;
  local_144 = local_144 | uVar11;
  puVar16 = puVar15;
  do {
    iVar8 = avio_r8(uVar14);
    if (iVar8 == 0) break;
    if (iVar8 == 10) {
      local_128[iVar19] = 0;
      iVar19 = avio_feof(uVar14);
      uVar11 = -(uint)(iVar19 != 0);
      goto LAB_0007f422;
    }
    iVar19 = iVar19 + 1;
    puVar16 = puVar16 + 1;
    *puVar16 = (char)iVar8;
  } while (iVar19 != 0xff);
  uVar11 = 0xffffffff;
  local_128[iVar19] = 0;
LAB_0007f422:
  iVar19 = 0;
  local_144 = local_144 | uVar11;
  puVar16 = puVar15;
  do {
    iVar8 = avio_r8(uVar14);
    if (iVar8 == 0) break;
    if (iVar8 == 10) {
      local_128[iVar19] = 0;
      iVar19 = avio_feof(uVar14);
      uVar11 = -(uint)(iVar19 != 0);
      goto LAB_0007f454;
    }
    iVar19 = iVar19 + 1;
    puVar16 = puVar16 + 1;
    *puVar16 = (char)iVar8;
  } while (iVar19 != 0xff);
  uVar11 = 0xffffffff;
  local_128[iVar19] = 0;
LAB_0007f454:
  local_144 = local_144 | uVar11;
  avio_seek(uVar14,local_144,iVar6,iVar6 >> 0x1f,0);
  local_154 = local_144;
  if (local_144 == 0) {
    if (iVar5 != -1) {
      local_168 = local_144;
      iVar6 = 0;
      do {
        iVar19 = 0;
        puVar16 = puVar15;
        do {
          iVar8 = avio_r8(uVar14);
          if (iVar8 == 0) break;
          if (iVar8 == 10) {
            local_128[iVar19] = 0;
            iVar19 = avio_feof(uVar14);
            uVar11 = -(uint)(iVar19 != 0);
            goto LAB_0007f4b6;
          }
          iVar19 = iVar19 + 1;
          puVar16 = puVar16 + 1;
          *puVar16 = (char)iVar8;
        } while (iVar19 != 0xff);
        uVar11 = 0xffffffff;
        local_128[iVar19] = 0;
LAB_0007f4b6:
        local_144 = local_144 | uVar11;
        iVar19 = __isoc99_sscanf(local_128,"%lld , %lld ; %lld",&local_140,&local_138,&local_130);
        if (iVar19 != 3) goto LAB_0007f4d2;
        iVar8 = *piVar10;
        iVar19 = iVar6 * iVar8;
        av_add_index_entry(iVar18,iVar19,local_140,iStack_13c,iVar19,0,local_138,iVar8,0);
        if (local_150 != 0) {
          uVar26 = VectorShiftRight(CONCAT44(local_168,local_168),0x20);
          av_add_index_entry(local_150,local_130 << 3,local_138 + local_140,
                             iStack_134 + iStack_13c + (uint)CARRY4(local_138,local_140),uVar26,
                             local_130,local_130 << 3,0);
        }
        local_168 = local_168 + local_130 * 8;
        if (local_144 != 0) goto LAB_0007f4d2;
        if (iVar6 == iVar5) {
          return 0;
        }
        iVar6 = iVar6 + 1;
      } while( true );
    }
  }
  else {
LAB_0007f4d2:
    local_154 = 0xfffffffb;
  }
  return local_154;
}
