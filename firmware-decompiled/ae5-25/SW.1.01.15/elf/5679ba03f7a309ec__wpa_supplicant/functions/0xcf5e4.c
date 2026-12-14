// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34、FUN_00020888、FUN_0003fc8c、FUN_000c3126、FUN_000cf55a，使用字符串 "Association info event"，并访问全局量 LAB_000cf7ac，根据条件分支处理。
// 名称：FUN_000cf5e4
// 地址：0xcf5e4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000cf5e4(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  code *pcVar9;
  uint uVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  char *pcVar13;
  bool bVar14;
  bool bVar15;
  int iVar16;
  undefined1 auStack_370 [8];
  undefined1 auStack_368 [64];
  int local_328;
  int local_314;
  int local_270;
  undefined1 auStack_1c8 [28];
  uint local_1ac;
  int local_1a8;
  int local_188;
  int local_174;
  int local_150;
  int local_e8;
  int local_d4;
  int local_d0;
  undefined1 local_9f;
  undefined1 local_8a;
  byte local_85;

  FUN_00020a34(param_1,2,"Association info event");
  pcVar9 = *(code **)(*(int *)(param_1 + 0x1a8) + 8);
  if (pcVar9 == (code *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar3 = (*pcVar9)(*(undefined4 *)(param_1 + 0x128),auStack_370);
  }
  if (*(int *)(param_2 + 4) != 0) {
    FUN_00020888(2,"req_ies",*(int *)(param_2 + 4),*(undefined4 *)(param_2 + 8));
  }
  if (*(int *)(param_2 + 0xc) != 0) {
    FUN_00020888(2,"resp_ies",*(int *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10));
    FUN_0003fc8c(*(undefined4 *)(param_1 + 0x1b0),*(undefined4 *)(param_2 + 0xc),
                 *(undefined4 *)(param_2 + 0x10));
    if (((*(int *)(param_2 + 0xc) != 0) &&
        (iVar4 = FUN_000c3126(*(int *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),auStack_1c8,1)
        , iVar4 != -1)) && (local_150 != 0)) {
      FUN_000cf55a(param_1,local_150,local_9f);
    }
    pbVar12 = (byte *)(param_1 + 0x1060);
    if ((*(int *)(param_1 + 0xd50) == 3) &&
       (iVar4 = FUN_000c45b4(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),0xbf),
       iVar4 != 0)) {
      *pbVar12 = *pbVar12 | 1;
    }
    iVar4 = *(int *)(param_2 + 0xc);
    uVar6 = *(undefined4 *)(param_2 + 0x10);
    *pbVar12 = *pbVar12 & 0xef;
    if (((iVar4 != 0) && (iVar4 = FUN_000c3126(iVar4,uVar6,auStack_1c8,1), iVar4 != -1)) &&
       ((local_d4 != 0 &&
        (((6 < local_85 && (iVar4 = FUN_000c45b4(local_d4 + 4,local_85 - 4,6), iVar4 != 0)) &&
         (*(char *)(iVar4 + 1) != '\0')))))) {
      bVar1 = *pbVar12;
      bVar2 = (byte)(((*(byte *)(iVar4 + 2) & 0x7f) >> 6) << 5);
      *pbVar12 = bVar1 & 0xdf | bVar2;
      *pbVar12 = (byte)(((*(byte *)(iVar4 + 2) & 0x3f) >> 5) << 6) | 0x10 | bVar1 & 0x8f | bVar2;
    }
  }
  if (*(int *)(param_2 + 0x1c) != 0) {
    FUN_00020888(2,"beacon_ies",*(int *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20));
  }
  if (*(int *)(param_2 + 0x24) != 0) {
    FUN_00020a34(param_1,2,"freq=%u MHz");
  }
  *(byte *)(param_1 + 0x367) = *(byte *)(param_1 + 0x367) & 0xfe;
  if (((*(int *)(param_2 + 4) != 0) && (*(int *)(param_2 + 0xc) != 0)) &&
     ((iVar4 = FUN_000c3126(*(int *)(param_2 + 4),*(undefined4 *)(param_2 + 8),auStack_368,0),
      iVar4 != -1 &&
      (iVar4 = FUN_000c3126(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                            auStack_1c8,0), iVar4 != -1)))) {
    *(byte *)(param_1 + 0x367) = *(byte *)(param_1 + 0x367) | 1;
    cVar8 = '\0';
    if ((local_328 != 0) && (cVar8 = '\0', local_188 != 0)) {
      cVar8 = '\x01';
    }
    *(byte *)(param_1 + 0x367) = *(byte *)(param_1 + 0x367) & 0xfd | cVar8 << 1;
    cVar8 = '\0';
    if ((local_314 != 0) && (cVar8 = '\0', local_174 != 0)) {
      if (*(int *)(param_2 + 0x24) == 0) {
        cVar8 = '\x01';
      }
      else {
        iVar4 = FUN_000ca7f4();
        cVar8 = '\0';
        if (iVar4 != 1) {
          cVar8 = '\x01';
        }
      }
    }
    *(byte *)(param_1 + 0x367) = *(byte *)(param_1 + 0x367) & 0xfb | cVar8 << 2;
    cVar8 = '\0';
    if ((local_270 != 0) && (cVar8 = '\0', local_d0 != 0)) {
      cVar8 = '\x01';
    }
    *(byte *)(param_1 + 0x367) = *(byte *)(param_1 + 0x367) & 0xf7 | cVar8 << 3;
  }
  pcVar13 = *(char **)(param_2 + 4);
  iVar4 = *(int *)(param_2 + 8);
  bVar14 = false;
  bVar15 = false;
  while( true ) {
    if ((pcVar13 == (char *)0x0) || (iVar4 < 2)) goto LAB_000cf7ac;
    uVar10 = (uint)(byte)pcVar13[1];
    iVar16 = uVar10 + 2;
    if (iVar4 < iVar16) break;
    if (!bVar15) {
      if (*pcVar13 == -0x23) {
        if (uVar10 < 6) {
          if (uVar10 < 4) goto LAB_000cf8ca;
        }
        else {
          iVar5 = memcmp(pcVar13 + 2,&DAT_00152260,6);
          if (iVar5 == 0) goto LAB_000cf884;
        }
        iVar5 = memcmp(pcVar13 + 2,&DAT_0014fd91,4);
        if (iVar5 == 0) {
LAB_000cf884:
          iVar5 = FUN_000432d8(*(undefined4 *)(param_1 + 0x1b0),pcVar13,iVar16);
          if (iVar5 != 0) goto LAB_000cf7b2;
          iVar5 = FUN_00044718(*(undefined4 *)(param_1 + 0x1b0));
          if ((iVar5 != 0) && ((*(uint *)(iVar5 + 0x5c) & 0xc00) == 0)) {
            FUN_00044720(*(undefined4 *)(param_1 + 0x1b0));
          }
          iVar5 = FUN_00043530(*(undefined4 *)(param_1 + 0x1b0),auStack_1c8);
          if ((-1 < iVar5) && (local_1a8 != 0)) {
            for (uVar10 = 0; uVar10 < local_1ac; uVar10 = uVar10 + 1) {
              iVar5 = FUN_00044740(*(undefined4 *)(param_1 + 0x1b0),local_1a8 + uVar10 * 0x10,0,0,0,
                                   0,0);
              if (iVar5 == 0) {
                FUN_00083cb8(*(undefined4 *)(param_1 + 0x1b8));
                puVar11 = &DAT_00157976;
                goto LAB_000cf90a;
              }
            }
            puVar11 = &LAB_00107136_1;
LAB_000cf90a:
            FUN_00020a34(param_1,2,"RSN: PMKID from assoc IE %sfound from PMKSA cache",puVar11);
          }
          bVar15 = true;
        }
      }
      else if ((*pcVar13 == '0') && (1 < uVar10)) goto LAB_000cf884;
    }
LAB_000cf8ca:
    if (bVar14) {
LAB_000cf8d0:
      bVar14 = true;
    }
    else if (*pcVar13 == -0xc) {
      iVar5 = FUN_000433a0(*(undefined4 *)(param_1 + 0x1b0),pcVar13,iVar16);
      if (iVar5 == 0) goto LAB_000cf8d0;
      if (bVar15) goto LAB_000cf7c8;
      goto LAB_000cf7b2;
    }
    iVar4 = iVar4 - iVar16;
    pcVar13 = pcVar13 + iVar16;
  }
  FUN_00020888(2,"Truncated IE in assoc_info",pcVar13,iVar4);
LAB_000cf7ac:
  if (!bVar15) {
LAB_000cf7b2:
    if (*(int *)(param_2 + 4) != 0) {
      FUN_000432d8(*(undefined4 *)(param_1 + 0x1b0),0);
    }
  }
  if (!bVar14) {
LAB_000cf7c8:
    if (*(int *)(param_2 + 4) != 0) {
      FUN_000433a0(*(undefined4 *)(param_1 + 0x1b0),0);
    }
  }
  FUN_00043898(*(undefined4 *)(param_1 + 0x1b0),0);
  if ((((*(int *)(param_1 + 0x11c) == 0x800000) && (*(int *)(param_1 + 0x102c) != 0)) &&
      (iVar4 = FUN_000c3126(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                            auStack_1c8,0), iVar4 != -1)) && (local_e8 != 0)) {
    iVar4 = FUN_00034a64(*(undefined4 *)(param_1 + 0x102c),local_e8,local_8a);
    if (iVar4 < 0) {
      uVar6 = 1;
      goto LAB_000cf826;
    }
    FUN_00043898(*(undefined4 *)(param_1 + 0x1b0),*(undefined4 *)(*(int *)(param_1 + 0x102c) + 0xc))
    ;
  }
  if ((*(int *)(param_1 + 0x9b8) == 8) &&
     ((iVar3 != 0 ||
      (iVar4 = FUN_00028b70(*(undefined4 *)(param_1 + 0x1b0),*(undefined4 *)(param_2 + 0xc),
                            *(undefined4 *)(param_2 + 0x10),auStack_370), iVar4 < 0)))) {
LAB_000cf960:
    FUN_00020a34(param_1,2,"FT: Validation of Reassociation Response failed");
    uVar6 = 0xd;
LAB_000cf826:
    FUN_000caca2(param_1,uVar6);
    return 0xffffffff;
  }
  pcVar13 = *(char **)(param_2 + 0xc);
  iVar4 = *(int *)(param_2 + 0x10);
  while( true ) {
    if ((pcVar13 == (char *)0x0) || (iVar4 < 2)) goto LAB_000cf99a;
    iVar16 = (byte)pcVar13[1] + 2;
    if (iVar4 < iVar16) break;
    if ((*pcVar13 == '6') && (1 < (byte)pcVar13[1])) {
      *(undefined4 *)(param_1 + 0x99c) = 1;
      *(undefined2 *)(param_1 + 0x9a0) = *(undefined2 *)(pcVar13 + 2);
      goto LAB_000cf99a;
    }
    iVar4 = iVar4 - iVar16;
    pcVar13 = pcVar13 + iVar16;
  }
  FUN_00020888(2,"Truncated IE in assoc_info");
LAB_000cf99a:
  if (((*(uint *)(param_1 + 0x2e0) & 0x20) == 0) &&
     (iVar4 = FUN_00028b42(*(undefined4 *)(param_1 + 0x1b0)), iVar4 != 0)) {
    if ((iVar3 != 0) ||
       (iVar4 = FUN_00028b70(*(undefined4 *)(param_1 + 0x1b0),*(undefined4 *)(param_2 + 0xc),
                             *(undefined4 *)(param_2 + 0x10),auStack_370), iVar4 < 0))
    goto LAB_000cf960;
    FUN_00020a34(param_1,2,"FT: Reassociation Response done");
  }
  FUN_0002822c(*(undefined4 *)(param_1 + 0x1b0),*(undefined4 *)(param_2 + 0xc),
               *(undefined4 *)(param_2 + 0x10));
  if (iVar3 == 0) {
    FUN_00023998(param_1,auStack_370,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10))
    ;
  }
  pcVar13 = *(char **)(param_2 + 0x1c);
  iVar3 = *(int *)(param_2 + 0x20);
  bVar14 = false;
  bVar15 = false;
  while( true ) {
    if ((pcVar13 == (char *)0x0) || (iVar3 < 2)) goto LAB_000cfa16;
    iVar4 = (byte)pcVar13[1] + 2;
    if (iVar3 < iVar4) break;
    if (((!bVar15) && (*pcVar13 == -0x23)) &&
       ((5 < (byte)pcVar13[1] && (iVar16 = memcmp(pcVar13 + 2,&DAT_00152260,6), iVar16 == 0)))) {
      bVar15 = true;
      FUN_00043404(*(undefined4 *)(param_1 + 0x1b0),pcVar13,iVar4);
    }
    if (((!bVar14) && (*pcVar13 == '0')) && (1 < (byte)pcVar13[1])) {
      bVar14 = true;
      FUN_00043468(*(undefined4 *)(param_1 + 0x1b0),pcVar13,iVar4);
    }
    if ((*pcVar13 == -0xc) && (pcVar13[1] != '\0')) {
      FUN_000434cc(*(undefined4 *)(param_1 + 0x1b0),pcVar13,iVar4);
    }
    iVar3 = iVar3 - iVar4;
    pcVar13 = pcVar13 + iVar4;
  }
  FUN_00020888(2,"Truncated IE in beacon_ies",pcVar13,iVar3);
LAB_000cfa16:
  if (bVar15) {
LAB_000cfa2e:
    if (!bVar14) {
      bVar14 = bVar15;
      if (*(int *)(param_2 + 0x1c) != 0) {
        FUN_00043468(*(undefined4 *)(param_1 + 0x1b0),0,0);
        FUN_000434cc(*(undefined4 *)(param_1 + 0x1b0),0,0);
      }
      goto joined_r0x000cfb0c;
    }
  }
  else {
    if (*(int *)(param_2 + 0x1c) != 0) {
      FUN_00043404(*(undefined4 *)(param_1 + 0x1b0),0,0);
      goto LAB_000cfa2e;
    }
joined_r0x000cfb0c:
    if (!bVar14) goto LAB_000cfa38;
  }
  *(undefined4 *)(param_1 + 0x100) = 1;
LAB_000cfa38:
  if (((*(int *)(param_1 + 0x104) != 0) && (*(int *)(param_2 + 0x24) != 0)) &&
     (*(int *)(param_2 + 0x24) != *(int *)(param_1 + 0x104))) {
    FUN_000204c8(2,"Operating frequency changed from %u to %u MHz");
    FUN_000d6720(param_1);
  }
  uVar6 = *(undefined4 *)(param_2 + 0xc);
  uVar7 = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_2 + 0x24);
  FUN_00023a14(param_1,uVar6,uVar7);
  return 0;
}
