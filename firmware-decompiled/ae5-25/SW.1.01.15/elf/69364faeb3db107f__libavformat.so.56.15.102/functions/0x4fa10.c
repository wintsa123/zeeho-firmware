// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002dc08、FUN_0004f404、av_log、CARRY4、av_add_index_entry，使用字符串 "EBML block data error "，并访问全局量 LAB_0004fd2c，根据条件分支处理。
// 名称：FUN_0004fa10
// 地址：0x4fa10
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0004fa10(undefined4 *param_1,int param_2,uint param_3,undefined4 param_4,undefined8 param_5,
                uint param_6,uint param_7,int param_8,int param_9,int param_10,void *param_11,
                uint param_12,uint param_13,size_t param_14,undefined4 param_15,undefined4 param_16,
                undefined4 param_17,int param_18,int param_19)

{
  byte bVar1;
  undefined2 uVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  void *pvVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  byte *pbVar17;
  int *piVar18;
  undefined4 *puVar19;
  char *pcVar20;
  byte *pbVar21;
  undefined4 uVar22;
  byte *pbVar23;
  byte *pbVar24;
  int iVar25;
  size_t sVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  size_t sVar30;
  size_t sVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  bool bVar35;
  ulonglong uVar36;
  longlong lVar37;
  longlong lVar38;
  longlong lVar39;
  undefined8 uVar40;
  byte *local_14c;
  uint local_148;
  uint uStack_144;
  byte *local_140;
  uint uStack_13c;
  byte *local_138;
  int local_120;
  uint *local_118;
  int local_10c;
  byte *local_e4;
  int local_e0;
  undefined4 uStack_dc;
  byte *local_d8;
  uint uStack_d4;
  uint local_d0;
  int local_cc;
  byte *local_c8;
  undefined4 local_c4;

  iVar28 = 0;
  FUN_0002dc08(&local_c8,param_2,param_3,0,0,0,0,0);
  uVar12 = param_3;
  if (7 < param_3) {
    uVar12 = 8;
  }
  iVar5 = FUN_0004f404(param_1,&local_c8,uVar12,&local_e0);
  if (iVar5 < 0) {
    av_log(*param_1,0x10,"EBML block data error\n");
    return iVar5;
  }
  iVar27 = param_3 - iVar5;
  piVar18 = (int *)param_1[0x4f];
  if ((int)param_1[0x4e] < 1) {
LAB_0004fd2c:
    av_log(*param_1,0x10,"Invalid track number %d\n",local_e0);
LAB_0004fd40:
    av_log(*param_1,0x20,"Invalid stream %llu or size %u\n",param_1,local_e0,uStack_dc,iVar27);
    return -0x41444e49;
  }
LAB_0004fa88:
  iVar28 = iVar28 + 1;
  if (piVar18[1] != local_e0 >> 0x1f || *piVar18 != local_e0) goto LAB_0004fa7e;
  puVar19 = (undefined4 *)piVar18[0x42];
  if (puVar19 == (undefined4 *)0x0) goto LAB_0004fd40;
  if (iVar27 < 4) {
    return 0;
  }
  if (0x2f < (int)puVar19[0x13]) {
    return 0;
  }
  iVar28 = iVar5 + param_2;
  bVar1 = *(byte *)(iVar28 + 2);
  uVar12 = (uint)(short)(*(ushort *)(param_2 + iVar5) << 8 | *(ushort *)(param_2 + iVar5) >> 8);
  if (param_10 == -1) {
    param_10 = (int)(uint)bVar1 >> 7;
  }
  if (param_7 == 0xffffffff && param_6 == 0xffffffff) {
LAB_0004fd8a:
    local_148 = 0;
    uStack_144 = 0x80000000;
LAB_0004fb1c:
    if ((param_1[0x60] != 0) && (piVar18[5] != 0 || piVar18[4] != 0x11)) {
      bVar35 = (uint)param_1[99] <= uStack_144;
      if (uStack_144 == param_1[99]) {
        bVar35 = (uint)param_1[0x62] <= local_148;
      }
      if (!bVar35) {
        return 0;
      }
      if (param_10 == 0) {
        if (puVar19[0x71] == 0) {
          av_log(*param_1,0x10,"File is broken, keyframes not correctly marked!\n");
          param_1[0x60] = 0;
        }
      }
      else {
        param_1[0x60] = 0;
      }
    }
  }
  else {
    if ((int)uVar12 < 0) {
      uVar29 = (int)-uVar12 >> 0x1f;
      bVar35 = uVar29 <= param_7;
      if (param_7 == uVar29) {
        bVar35 = -uVar12 <= param_6;
      }
      if (!bVar35) goto LAB_0004fd8a;
    }
    local_148 = (param_6 + uVar12) - piVar18[0x40];
    uStack_144 = ((param_7 + ((int)uVar12 >> 0x1f) + (uint)CARRY4(param_6,uVar12)) - piVar18[0x41])
                 - (uint)(param_6 + uVar12 < (uint)piVar18[0x40]);
    if (piVar18[5] != 0 || piVar18[4] != 0x11) {
LAB_0004fb14:
      if (param_10 != 0) {
        av_add_index_entry(puVar19,0,param_16,param_17,local_148,uStack_144,0,0,1);
      }
      goto LAB_0004fb1c;
    }
    bVar35 = (uint)piVar18[0x45] <= uStack_144;
    if (uStack_144 == piVar18[0x45]) {
      bVar35 = (uint)piVar18[0x44] <= local_148;
    }
    if (bVar35) goto LAB_0004fb14;
    param_10 = 0;
  }
  lVar4 = CONCAT44(uStack_144,local_148);
  uVar29 = (bVar1 & 7) >> 1;
  if ((bVar1 & 6) == 0) {
    local_118 = (uint *)av_mallocz(4);
    if (local_118 != (uint *)0x0) {
      pbVar13 = (byte *)(iVar27 + -3);
      local_14c = (byte *)(iVar28 + 3);
      uVar36 = 1;
      *local_118 = (uint)pbVar13;
      local_10c = 1;
      local_138 = pbVar13;
      goto LAB_0004fdbc;
    }
LAB_00050814:
    iVar28 = -0xc;
    local_118 = (uint *)0x0;
    goto LAB_00050132;
  }
  uVar32 = (uint)*(byte *)(iVar28 + 3);
  local_138 = (byte *)(iVar27 + -4);
  local_14c = (byte *)(iVar28 + 4);
  local_10c = uVar32 + 1;
  local_118 = (uint *)av_mallocz(local_10c * 4);
  if (local_118 == (uint *)0x0) goto LAB_00050814;
  if (uVar29 == 2) {
    uVar40 = FUN_000ad56c(local_138,local_10c);
    if ((int)((ulonglong)uVar40 >> 0x20) == 0) {
      puVar16 = local_118 + -1;
      do {
        puVar16 = puVar16 + 1;
        *puVar16 = (uint)uVar40;
      } while (local_118 + uVar32 != puVar16);
      uVar36 = VectorShiftRight(CONCAT44(local_10c,local_10c),0x20);
      pbVar13 = (byte *)*local_118;
      goto LAB_0004fdbc;
    }
    goto LAB_0005012a;
  }
  if (uVar29 != 3) {
    pbVar13 = (byte *)0x0;
    puVar16 = local_118;
    for (uVar29 = 0; pbVar24 = local_14c, uVar32 != uVar29; uVar29 = uVar29 + 1) {
      do {
        bVar35 = local_138 <= pbVar13;
        local_138 = local_138 + -1;
        if (bVar35) goto LAB_0005012a;
        local_14c = pbVar24 + 1;
        uVar6 = (uint)*pbVar24;
        pbVar13 = pbVar13 + uVar6;
        *puVar16 = *puVar16 + uVar6;
        pbVar24 = local_14c;
      } while (uVar6 == 0xff);
      puVar16 = puVar16 + 1;
    }
    if (pbVar13 < local_138) {
      local_118[uVar32] = (int)local_138 - (int)pbVar13;
      goto LAB_0004fd08;
    }
    goto LAB_0005012a;
  }
  FUN_0002dc08(&local_c8,local_14c,local_138,0,0,0,0,0);
  pbVar13 = local_138;
  if ((byte *)0x7 < local_138) {
    pbVar13 = (byte *)0x8;
  }
  iVar28 = FUN_0004f404(param_1,&local_c8,pbVar13,&local_d8);
  if (iVar28 < 0) {
    av_log(*param_1,0x20,"EBML block data error\n");
    goto LAB_00050132;
  }
  bVar35 = uStack_d4 == 0;
  if (uStack_d4 == 0) {
    bVar35 = local_d8 < (byte *)0x80000000;
  }
  local_140 = local_d8;
  uStack_13c = uStack_d4;
  if (!bVar35) {
    iVar28 = -0x41444e49;
    av_log(*param_1,0x20,"EBML block data error\n");
    goto LAB_00050132;
  }
  local_138 = local_138 + -iVar28;
  local_14c = local_14c + iVar28;
  *local_118 = (uint)local_d8;
  if (1 < uVar32) {
    uVar29 = 1;
    puVar16 = local_118;
    goto LAB_0004fc94;
  }
  iVar28 = 0;
  goto LAB_0004fcde;
LAB_0004fa7e:
  piVar18 = piVar18 + 0x4a;
  if (iVar28 == param_1[0x4e]) goto LAB_0004fd2c;
  goto LAB_0004fa88;
  while( true ) {
    uVar33 = iVar28 * 7 - 1;
    uVar6 = 1 << (uVar33 & 0xff);
    uVar34 = *puVar16;
    uVar14 = (local_d0 + 1) - uVar6;
    uVar15 = uVar14 + uVar34;
    iVar5 = (((local_cc + (uint)(0xfffffffe < local_d0)) -
             (0 << (uVar33 & 0xff) | 1 << (iVar28 * 7 - 0x21U & 0xff) | 1U >> (0x20 - uVar33 & 0xff)
             )) - (uint)(local_d0 + 1 < uVar6)) + (uint)CARRY4(uVar14,uVar34);
    bVar35 = iVar5 == 0;
    if (iVar5 == 0) {
      bVar35 = uVar14 + uVar34 < 0x80000000;
    }
    if (!bVar35) {
      iVar28 = -0x41444e49;
      av_log(*param_1,0x20,"EBML block data error\n");
      goto LAB_0004fcde;
    }
    local_14c = local_14c + iVar28;
    local_138 = local_138 + -iVar28;
    bVar35 = CARRY4((uint)local_140,uVar15);
    local_140 = local_140 + uVar15;
    puVar16[1] = uVar15;
    uStack_13c = uStack_13c + bVar35;
    puVar16 = puVar16 + 1;
    if (uVar32 == uVar29) break;
LAB_0004fc94:
    uVar29 = uVar29 + 1;
    FUN_0002dc08(&local_c8,local_14c,local_138,0,0,0,0,0);
    pbVar13 = local_138;
    if ((byte *)0x7 < local_138) {
      pbVar13 = (byte *)0x8;
    }
    iVar28 = FUN_0004f404(param_1,&local_c8,pbVar13,&local_d0);
    if (iVar28 < 0) {
      av_log(*param_1,0x20,"EBML block data error\n");
      goto LAB_0004fcde;
    }
  }
  iVar28 = 0;
LAB_0004fcde:
  bVar35 = (uint)((int)local_138 >> 0x1f) <= uStack_13c;
  if (uStack_13c == (int)local_138 >> 0x1f) {
    bVar35 = local_138 <= local_140;
  }
  if (bVar35) {
LAB_0005012a:
    iVar28 = -0x41444e49;
    goto LAB_00050132;
  }
  local_118[uVar32] = (int)local_138 - (int)local_140;
  if (iVar28 != 0) goto LAB_00050132;
LAB_0004fd08:
  pbVar13 = (byte *)*local_118;
  uVar36 = VectorShiftRight(CONCAT44(local_10c,local_10c),0x20);
LAB_0004fdbc:
  iVar27 = (int)uVar36;
  iVar5 = (int)(uVar36 >> 0x20);
  if ((((*(double *)(piVar18 + 0x2a) != 8000.0) ||
       (iVar28 = puVar19[2], *(char **)(iVar28 + 0x30) != "BAVCODEC_56")) ||
      ((lVar37 = CONCAT44(param_9,param_8), *(int *)(iVar28 + 0x19c) == 8000 &&
       (lVar37 = CONCAT44(param_9,param_8), *(int *)(iVar28 + 0x1a8) != 0)))) &&
     (lVar37 = CONCAT44(param_9,param_8), param_8 == 0 && param_9 == 0)) {
    lVar37 = (ulonglong)(uint)piVar18[0x10] * (uVar36 & 0xffffffff);
    lVar37 = FUN_000adbbc((int)lVar37,
                          (int)((ulonglong)lVar37 >> 0x20) +
                          piVar18[0x10] * iVar5 + iVar27 * piVar18[0x11],param_1[0x44],param_1[0x45]
                         );
  }
  if (param_7 != 0xffffffff || param_6 != 0xffffffff) {
    if ((int)uVar12 < 0) {
      uVar29 = (int)-uVar12 >> 0x1f;
      bVar35 = uVar29 <= param_7;
      if (param_7 == uVar29) {
        bVar35 = -uVar12 <= param_6;
      }
      if (!bVar35) goto LAB_0004fe44;
    }
    lVar3 = lVar37 + lVar4;
    uVar12 = (uint)((ulonglong)lVar3 >> 0x20);
    bVar35 = uVar12 <= (uint)piVar18[0x45];
    if (piVar18[0x45] == uVar12) {
      bVar35 = (uint)lVar3 <= (uint)piVar18[0x44];
    }
    lVar38 = *(longlong *)(piVar18 + 0x44);
    if (!bVar35) {
      lVar38 = lVar3;
    }
    *(longlong *)(piVar18 + 0x44) = lVar38;
  }
LAB_0004fe44:
  lVar3 = 0;
  local_120 = 0;
  while( true ) {
    uVar36 = (ulonglong)lVar3 >> 0x20;
    uVar22 = (undefined4)lVar3;
    lVar3 = lVar37 + lVar3;
    lVar38 = FUN_000adbbc((int)lVar3,(int)((ulonglong)lVar3 >> 0x20),iVar27,iVar5);
    lVar39 = FUN_000adbbc(uVar22,(int)uVar36,iVar27,iVar5);
    lVar38 = lVar38 - lVar39;
    uVar12 = (uint)lVar38;
    iVar25 = (int)((ulonglong)lVar38 >> 0x20);
    if (local_138 < pbVar13) break;
    pcVar20 = *(char **)(puVar19[2] + 0x30);
    if (pcVar20 + -0x15014 < (char *)0x17) {
      if ((0x400801U >> ((uint)(pcVar20 + -0x15014) & 0xff) & 1) != 0 ||
          pcVar20 == (char *)((int)&__DT_SYMTAB[0x1e3].st_size + 1)) goto LAB_0004fe94;
LAB_0004feac:
      puVar16 = (uint *)piVar18[0x3f];
      iVar10 = param_10;
      if (local_120 != 0) {
        iVar10 = 0;
      }
      local_d8 = local_14c;
      local_e4 = pbVar13;
      if (((puVar16 != (uint *)0x0) && (puVar16[3] == 0 && puVar16[2] == 0)) &&
         ((*puVar16 & 1) != 0)) {
        iVar28 = FUN_0004f510(&local_d8,&local_e4);
        if (iVar28 < 0) goto LAB_00050132;
        pcVar20 = *(char **)(puVar19[2] + 0x30);
      }
      if (pcVar20 == "54") {
        local_c8 = (byte *)0x0;
        if ((0xb < (int)local_e4) && (1 < *(int *)(*(int *)(piVar18[0x42] + 8) + 100))) {
          puVar16 = (uint *)(local_d8 + 4);
          uVar22 = *(undefined4 *)local_d8;
          pbVar24 = local_e4 + -4;
          uVar2 = **(undefined2 **)(*(int *)(piVar18[0x42] + 8) + 0x60);
          pbVar13 = (byte *)0x0;
          do {
            uVar29 = puVar16[1];
            pbVar21 = pbVar24 + -0xc;
            uVar32 = *puVar16;
            pbVar17 = pbVar24 + -8;
            iVar28 = 0xc;
            if ((uVar32 & 0x1800) != 0x1800) {
              if ((3 < (int)pbVar17) && (pbVar17 = (byte *)puVar16[2], pbVar17 <= pbVar21))
              goto LAB_000502dc;
              iVar28 = -0x41444e49;
LAB_00050584:
              av_freep(&local_c8);
              goto LAB_0005058a;
            }
            iVar28 = 8;
            pbVar21 = pbVar17;
LAB_000502dc:
            pbVar11 = pbVar13 + 0x20 + (int)pbVar17;
            pbVar24 = (byte *)av_realloc(local_c8);
            pbVar23 = pbVar24 + (int)pbVar13;
            if (pbVar24 == (byte *)0x0) {
              iVar28 = -0xc;
              goto LAB_00050584;
            }
            pbVar24[(int)pbVar13] = 0x77;
            pbVar23[1] = 0x76;
            pbVar23[2] = 0x70;
            pbVar23[3] = 0x6b;
            *(byte **)(pbVar24 + (int)pbVar13 + 4) = pbVar17 + 0x18;
            *(undefined2 *)(pbVar24 + (int)pbVar13 + 8) = uVar2;
            (pbVar24 + (int)pbVar13)[10] = 0;
            (pbVar24 + (int)pbVar13)[0xb] = 0;
            pbVar23 = pbVar24 + (int)pbVar13;
            pbVar23[0xc] = 0;
            pbVar23[0xd] = 0;
            pbVar23[0xe] = 0;
            pbVar23[0xf] = 0;
            pbVar23 = pbVar24 + (int)pbVar13;
            pbVar23[0x10] = 0;
            pbVar23[0x11] = 0;
            pbVar23[0x12] = 0;
            pbVar23[0x13] = 0;
            *(undefined4 *)(pbVar24 + (int)pbVar13 + 0x14) = uVar22;
            *(uint *)(pbVar24 + (int)pbVar13 + 0x18) = uVar32;
            *(uint *)(pbVar13 + (int)pbVar24 + 0x1c) = uVar29;
            local_c8 = pbVar24;
            memcpy(pbVar24 + (int)(pbVar13 + 0x20),(byte *)((int)puVar16 + iVar28),(size_t)pbVar17);
            pbVar23 = local_c8;
            pbVar24 = pbVar21 + -(int)pbVar17;
            puVar16 = (uint *)(pbVar17 + (int)puVar16 + iVar28);
            pbVar13 = pbVar11;
          } while (7 < (int)pbVar24);
          local_e4 = pbVar11;
          if (local_d8 != local_14c) {
            av_freep(&local_d8);
          }
          local_d8 = pbVar23;
          pcVar20 = *(char **)(puVar19[2] + 0x30);
          goto LAB_0004feec;
        }
        iVar28 = -0x41444e49;
LAB_0005058a:
        av_log(*param_1,0x10,"Error parsing a wavpack block.\n");
        if (local_d8 != local_14c) {
LAB_0005055a:
          av_freep(&local_d8);
        }
        goto LAB_00050132;
      }
LAB_0004feec:
      if ((pcVar20 == (char *)0x95) &&
         (uVar29 = *(uint *)(local_14c + 4),
         (uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 | (uVar29 >> 0x10 & 0xff) << 8 |
         uVar29 >> 0x18) != 0x69637066)) {
        iVar7 = av_mallocz(0x50);
        iVar28 = av_new_packet(iVar7,local_e4 + 8);
        if (iVar28 < 0) {
LAB_00050544:
          av_free(iVar7);
          if (local_d8 != local_14c) {
            iVar28 = -0xc;
            goto LAB_0005055a;
          }
LAB_000505ba:
          iVar28 = -0xc;
          goto LAB_00050132;
        }
        if (*(int *)(puVar19[2] + 0x30) == 0x95) {
          puVar16 = *(uint **)(iVar7 + 0x18);
          *(undefined1 *)(puVar16 + 1) = 0x69;
          *puVar16 = (int)local_e4 << 0x18 | ((uint)local_e4 >> 8 & 0xff) << 0x10 |
                     ((uint)local_e4 >> 0x10 & 0xff) << 8 | (uint)local_e4 >> 0x18;
          *(undefined1 *)((int)puVar16 + 6) = 0x70;
          *(undefined1 *)((int)puVar16 + 5) = 99;
          iVar28 = 8;
          *(undefined1 *)((int)puVar16 + 7) = 0x66;
        }
        else {
          iVar28 = 8;
        }
      }
      else {
        iVar7 = av_mallocz(0x50);
        iVar28 = av_new_packet(iVar7,local_e4);
        if (iVar28 < 0) goto LAB_00050544;
        iVar28 = 0;
      }
      memcpy((void *)(iVar28 + *(int *)(iVar7 + 0x18)),local_d8,(size_t)local_e4);
      if (local_d8 != local_14c) {
        av_freep(&local_d8);
      }
      *(int *)(iVar7 + 0x24) = iVar10;
      *(undefined4 *)(iVar7 + 0x20) = *puVar19;
      if ((int)param_14 < 1) {
        if (param_19 != 0 || param_18 != 0) {
LAB_00050196:
          puVar8 = (undefined1 *)av_packet_new_side_data(iVar7,0x46,10);
          if (puVar8 == (undefined1 *)0x0) goto LAB_000507a8;
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = 0;
          puVar8[3] = 0;
          local_d0 = 1;
          local_cc = 1000000000;
          local_c4 = *(undefined4 *)(puVar19[2] + 0x19c);
          local_c8 = (byte *)0x1;
          uVar22 = av_rescale_q(param_18,param_19,1,1000000000,1,local_c4);
          *(undefined4 *)(puVar8 + 4) = uVar22;
        }
      }
      else {
        puVar16 = (uint *)av_packet_new_side_data(iVar7,0x4a,param_14 + 8);
        if (puVar16 == (uint *)0x0) {
LAB_000507a8:
          iVar28 = -0xc;
          av_free_packet(iVar7);
          av_free(iVar7);
          goto LAB_00050132;
        }
        puVar16[1] = param_12 << 0x18 | (param_12 >> 8 & 0xff) << 0x10 |
                     (param_12 >> 0x10 & 0xff) << 8 | param_12 >> 0x18;
        *puVar16 = param_13 << 0x18 | (param_13 >> 8 & 0xff) << 0x10 |
                   (param_13 >> 0x10 & 0xff) << 8 | param_13 >> 0x18;
        memcpy(puVar16 + 2,param_11,param_14);
        if (param_19 != 0 || param_18 != 0) goto LAB_00050196;
      }
      if (piVar18[0x46] == 0) {
        *(longlong *)(iVar7 + 8) = lVar4;
      }
      else {
        *(longlong *)(iVar7 + 0x10) = lVar4;
      }
      iVar28 = puVar19[2];
      *(undefined8 *)(iVar7 + 0x40) = param_5;
      if (*(int *)(iVar28 + 0x30) == 0x53526970) {
        *(longlong *)(iVar7 + 0x48) = lVar38;
      }
      bVar35 = iVar25 == 0;
      if (iVar25 == 0) {
        bVar35 = uVar12 < 0x80000000;
      }
      if (bVar35 || (piVar18[5] != 0 || piVar18[4] != 0x11)) {
        *(uint *)(iVar7 + 0x30) = uVar12;
      }
      av_dynarray_add(param_1 + 0x5c,param_1 + 0x5d,iVar7);
      param_1[0x5e] = iVar7;
    }
    else if (pcVar20 == (char *)((int)&__DT_SYMTAB[0x1e3].st_size + 1)) {
LAB_0004fe94:
      sVar30 = *(size_t *)(puVar19[2] + 0x1b0);
      if ((sVar30 == 0) || (sVar26 = piVar18[0x35], sVar26 == 0)) goto joined_r0x0004fea8;
      iVar25 = piVar18[0x33];
      pbVar24 = (byte *)piVar18[0x34];
      if (piVar18[0x37] == 0) {
        uVar12 = piVar18[0x36];
        sVar31 = piVar18[0x32];
        if (uVar12 == 0) {
          *(longlong *)(piVar18 + 0x38) = lVar4;
        }
        if (pcVar20 == (char *)((int)&__DT_SYMTAB[0x1e3].st_size + 1)) {
          if ((int)pbVar13 < (int)(iVar25 * sVar31) / 2) {
            iVar28 = -0x41444e49;
            av_log(*param_1,0x10,"Corrupt int4 RM-style audio packet size\n");
            goto LAB_00050132;
          }
          if (1 < iVar25) {
            iVar10 = uVar12 * sVar31;
            iVar28 = 0;
            pbVar13 = local_14c;
            do {
              iVar28 = iVar28 + 1;
              memcpy((void *)(piVar18[0x3a] + iVar10),pbVar13,sVar31);
              iVar10 = iVar10 + (int)pbVar24 * 2;
              pbVar13 = pbVar13 + sVar31;
            } while (iVar28 < iVar25 / 2);
LAB_0005044c:
            uVar12 = piVar18[0x36];
          }
        }
        else {
          if (pcVar20 != "BC_2.28") {
            bVar35 = pbVar13 == pbVar24;
            iVar28 = (int)pbVar13 - (int)pbVar24;
            if ((int)pbVar13 >= (int)pbVar24) {
              bVar35 = iVar25 == 0;
              iVar28 = iVar25;
            }
            if (!bVar35 &&
                iVar28 < 0 == ((int)pbVar13 < (int)pbVar24 && SBORROW4((int)pbVar13,(int)pbVar24)))
            {
              uVar40 = FUN_000ad56c(pbVar24,sVar26);
              if ((int)((ulonglong)uVar40 >> 0x20) == 0) {
                if (0 < (int)uVar40) {
                  iVar10 = sVar26 * ((uVar12 & 1) * (iVar25 + 1 >> 1) + ((int)uVar12 >> 1));
                  iVar28 = 0;
                  pbVar13 = local_14c;
                  do {
                    iVar28 = iVar28 + 1;
                    memcpy((void *)(piVar18[0x3a] + iVar10),pbVar13,sVar26);
                    iVar10 = iVar10 + iVar25 * sVar26;
                    pbVar13 = pbVar13 + sVar26;
                  } while (iVar28 != (int)uVar40);
                  goto LAB_0005044c;
                }
                goto LAB_00050450;
              }
            }
            iVar28 = -0x41444e49;
            av_log(*param_1,0x10,"Corrupt generic RM-style audio packet size\n");
            goto LAB_00050132;
          }
          if ((int)pbVar13 < (int)pbVar24) {
            iVar28 = -0x41444e49;
            av_log(*param_1,0x10,"Corrupt sipr RM-style audio packet size\n");
            goto LAB_00050132;
          }
          memcpy((void *)((int)pbVar24 * uVar12 + piVar18[0x3a]),local_14c,(size_t)pbVar24);
          uVar12 = piVar18[0x36];
        }
LAB_00050450:
        piVar18[0x36] = uVar12 + 1;
        if ((int)(uVar12 + 1) < iVar25) {
          iVar28 = piVar18[0x37];
        }
        else {
          if (*(char **)(puVar19[2] + 0x30) == "BC_2.28") {
            FUN_0007ed50(piVar18[0x3a],iVar25,pbVar24);
          }
          piVar18[0x36] = 0;
          iVar28 = FUN_000ad2d8((int)pbVar24 * iVar25,sVar30);
          piVar18[0x37] = iVar28;
        }
        if (iVar28 != 0) goto LAB_00050496;
      }
      else {
LAB_00050496:
        do {
          iVar10 = av_mallocz(0x50);
          if (iVar10 == 0) goto LAB_000505ba;
          iVar28 = av_new_packet(iVar10,sVar30);
          if (iVar28 < 0) {
            av_free(iVar10);
            goto LAB_00050132;
          }
          iVar7 = piVar18[0x37];
          pvVar9 = *(void **)(iVar10 + 0x18);
          piVar18[0x37] = iVar7 + -1;
          iVar28 = FUN_000ad2d8(iVar25 * (int)pbVar24,sVar30);
          memcpy(pvVar9,(void *)(sVar30 * (iVar28 - iVar7) + piVar18[0x3a]),sVar30);
          uVar22 = *puVar19;
          *(undefined8 *)(iVar10 + 8) = *(undefined8 *)(piVar18 + 0x38);
          piVar18[0x38] = 0;
          piVar18[0x39] = -0x80000000;
          *(undefined4 *)(iVar10 + 0x20) = uVar22;
          *(undefined8 *)(iVar10 + 0x40) = param_5;
          av_dynarray_add(param_1 + 0x5c,param_1 + 0x5d,iVar10);
        } while (piVar18[0x37] != 0);
      }
    }
    else {
joined_r0x0004fea8:
      if (pcVar20 != (char *)0x57565454) goto LAB_0004feac;
      if (((int)pbVar13 < 1) ||
         (pbVar13 = pbVar13 + (int)local_14c, pbVar24 = local_14c, pbVar13 <= local_14c))
      goto LAB_0005012a;
      while( true ) {
        pbVar21 = pbVar24 + 1;
        bVar1 = *pbVar24;
        if (bVar1 == 10 || bVar1 == 0xd) break;
        pbVar24 = pbVar21;
        if (pbVar13 == pbVar21) goto LAB_0005012a;
      }
      sVar30 = (int)pbVar24 - (int)local_14c;
      if (bVar1 == 0xd) {
        pbVar24 = pbVar21;
      }
      if (((pbVar13 <= pbVar24) || (*pbVar24 != 10)) || (pbVar24 = pbVar24 + 1, pbVar13 <= pbVar24))
      goto LAB_0005012a;
      pbVar21 = pbVar24;
      while( true ) {
        pbVar17 = pbVar21 + 1;
        bVar1 = *pbVar21;
        if (bVar1 == 10 || bVar1 == 0xd) break;
        pbVar21 = pbVar17;
        if (pbVar13 == pbVar17) goto LAB_0005012a;
      }
      sVar26 = (int)pbVar21 - (int)pbVar24;
      if (bVar1 == 0xd) {
        pbVar21 = pbVar17;
      }
      if ((pbVar13 <= pbVar21) || (*pbVar21 != 10)) goto LAB_0005012a;
      sVar31 = (int)pbVar13 - (int)(pbVar21 + 1);
      pbVar13 = pbVar21 + sVar31 + 1;
      while( true ) {
        if ((int)sVar31 < 1) goto LAB_0005012a;
        pbVar13 = pbVar13 + -1;
        if (*pbVar13 != 0xd && *pbVar13 != 10) break;
        sVar31 = sVar31 - 1;
      }
      iVar25 = av_mallocz(0x50);
      iVar28 = av_new_packet(iVar25,sVar31);
      if (iVar28 < 0) {
        iVar28 = -iVar28;
        av_free(iVar25);
        goto LAB_00050132;
      }
      memcpy(*(void **)(iVar25 + 0x18),pbVar21 + 1,sVar31);
      if (0 < (int)sVar30) {
        pvVar9 = (void *)av_packet_new_side_data(iVar25,0x4b,sVar30);
        if (pvVar9 != (void *)0x0) {
          memcpy(pvVar9,local_14c,sVar30);
          goto LAB_00050252;
        }
LAB_000507ba:
        iVar28 = -0xc;
        av_free(iVar25);
        goto LAB_00050132;
      }
LAB_00050252:
      if (0 < (int)sVar26) {
        pvVar9 = (void *)av_packet_new_side_data(iVar25,0x4c,sVar26);
        if (pvVar9 == (void *)0x0) goto LAB_000507ba;
        memcpy(pvVar9,pbVar24,sVar26);
      }
      uVar22 = *puVar19;
      *(undefined8 *)(iVar25 + 0x40) = param_5;
      *(longlong *)(iVar25 + 8) = lVar4;
      *(undefined4 *)(iVar25 + 0x20) = uVar22;
      *(uint *)(iVar25 + 0x30) = uVar12;
      av_dynarray_add(param_1 + 0x5c,param_1 + 0x5d,iVar25);
      param_1[0x5e] = iVar25;
    }
    if (lVar38 == 0 || lVar4 == -0x8000000000000000) {
      lVar4 = -0x8000000000000000;
    }
    else {
      lVar4 = lVar38 + lVar4;
    }
    puVar16 = local_118 + local_120;
    local_120 = local_120 + 1;
    local_14c = local_14c + *puVar16;
    local_138 = local_138 + -*puVar16;
    if (local_10c == local_120) {
      iVar28 = 0;
      goto LAB_00050132;
    }
    pbVar13 = (byte *)local_118[local_120];
  }
  iVar28 = 0;
  av_log(*param_1,0x10,"Invalid packet size\n");
LAB_00050132:
  av_free(local_118);
  return iVar28;
}
