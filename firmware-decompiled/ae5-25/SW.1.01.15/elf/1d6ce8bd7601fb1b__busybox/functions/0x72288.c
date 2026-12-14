// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097610、FUN_0009950c、FUN_00090170、FUN_000974ac、FUN_0009c042，使用字符串 "/cgi-bin/index.cgi"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00072288
// 地址：0x72288
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00072288(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  char *pcVar12;
  uint uVar13;
  undefined1 *extraout_r2;
  char *pcVar14;
  uint uVar15;
  undefined1 *puVar16;
  int iVar17;
  undefined *puVar18;
  undefined1 *puVar19;
  int *piVar20;
  byte *pbVar22;
  byte *pbVar21;
  int iVar23;
  byte *pbVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  uint uVar27;
  longlong lVar28;
  undefined1 auStack_c0 [24];
  undefined8 local_a8;
  char *local_a0;
  int local_9c;
  undefined1 *local_98;
  uint local_94;
  uint local_90;
  int local_8c;
  int local_88;
  int local_84;
  int *local_80;
  undefined1 *local_7c;
  char *local_78 [12];
  int local_48;
  int iStack_44;
  int local_28;

  piVar2 = DAT_000d9a80;
  iVar4 = FUN_00097610(0x2000);
  piVar2[0x21] = iVar4;
  piVar2[3] = 0;
  local_80 = (int *)&DAT_000d9a80;
  if (*(short *)(param_1 + 4) == 2) {
    iVar4 = FUN_0009950c(*(undefined4 *)(param_1 + 8));
    piVar2[3] = iVar4;
  }
  if ((((*(short *)(param_1 + 4) == 10) && (*(int *)(param_1 + 0xc) == 0)) &&
      (*(int *)(param_1 + 0x10) == 0)) &&
     (iVar4 = FUN_0009950c(*(undefined4 *)(param_1 + 0x14)), iVar4 == 0xffff)) {
    iVar4 = FUN_0009950c(*(undefined4 *)(param_1 + 0x18));
    piVar2[3] = iVar4;
  }
  iVar4 = FUN_00090170(param_1 + 4);
  piVar2[5] = iVar4;
  if (*piVar2 != 0) {
    if (iVar4 != 0) {
      DAT_000d9a58 = iVar4;
    }
    if (2 < *piVar2) {
      FUN_000974ac(&LAB_000b795c_1);
    }
  }
  FUN_0009c042(0xe,&LAB_000966c4_1);
  iVar4 = FUN_000714a0();
  puVar8 = auStack_c0;
  puVar25 = auStack_c0;
  uVar3 = local_a8;
  if (iVar4 != 0) goto LAB_0007230c;
LAB_00072304:
  local_a8 = uVar3;
  uVar5 = 400;
  puVar16 = puVar8;
LAB_00072308:
  do {
    FUN_00071968(uVar5);
    puVar25 = puVar16;
LAB_0007230c:
    puVar6 = (undefined1 *)FUN_0008b864(piVar2[0x21],0x20);
    puVar8 = puVar25;
    uVar3 = local_a8;
    if (puVar6 == (undefined1 *)0x0) goto LAB_00072304;
    *puVar6 = 0;
    iVar17 = piVar2[0x21];
    iVar4 = FUN_0008b7cc(iVar17,&DAT_000b8796);
    if (iVar4 == 0) {
      puVar18 = &DAT_000b8796;
    }
    else {
      iVar4 = FUN_0008b7cc(iVar17,&DAT_000b879a);
      if (iVar4 == 0) {
        puVar18 = &DAT_000b879a;
      }
      else {
        iVar4 = FUN_0008b7cc(iVar17,&DAT_000b46fc);
        puVar26 = puVar25;
        if (iVar4 != 0) {
LAB_00072346:
          uVar5 = 0x1f5;
          puVar16 = puVar26;
          goto LAB_00072308;
        }
        puVar18 = &DAT_000b46fc;
      }
    }
    uVar3 = local_a8;
    if (puVar6[1] != '/') goto LAB_00072304;
    puVar6 = puVar6 + 1;
    pcVar7 = (char *)FUN_0008b878(puVar6,0x20);
    if ((*pcVar7 == '\0') || (iVar4 = FUN_0008ba20(pcVar7 + 1,&LAB_000b865c_1,5), iVar4 != 0)) {
      local_94 = 0x30;
      local_90 = 0x30;
    }
    else {
      local_94 = (uint)(byte)pcVar7[6];
      local_90 = (uint)(byte)pcVar7[8];
    }
    *pcVar7 = '\0';
    iVar4 = FUN_0008b934(piVar2[10]);
    iVar4 = -((uint)(pcVar7 + (iVar4 - (int)puVar6) + 9) & 0xfffffff8);
    puVar26 = puVar25 + iVar4;
    puVar16 = puVar25 + iVar4;
    pcVar7 = puVar25 + iVar4 + 0x18;
    FUN_0008b908(pcVar7,puVar6);
    puVar8 = (undefined1 *)FUN_0008b864(pcVar7,0x3f);
    if (puVar8 != (undefined1 *)0x0) {
      *puVar8 = 0;
      piVar2[7] = (int)(puVar8 + 1);
    }
    puVar6 = (undefined1 *)FUN_00090ad4(pcVar7,1);
    puVar8 = puVar25 + iVar4;
    uVar3 = local_a8;
    if (puVar6 == (undefined1 *)0x0) goto LAB_00072304;
    puVar19 = puVar25 + iVar4 + 0x19;
    if (puVar19 != puVar6) {
      pcVar14 = pcVar7;
      pcVar12 = pcVar7;
LAB_000723e2:
      if (*pcVar12 == '/') {
        if (*pcVar14 == '/') goto LAB_0007242c;
        if (*pcVar14 == '.') {
          if ((pcVar14[1] == '.') && ((pcVar14[2] == '/' || (pcVar14[2] == '\0')))) {
            puVar8 = puVar25 + iVar4;
            uVar3 = CONCAT44(local_a8._4_4_,(char *)local_a8);
            if (pcVar12 == pcVar7) goto LAB_00072304;
            do {
              pcVar12 = pcVar12 + -1;
            } while (*pcVar12 != '/');
            pcVar14 = pcVar14 + 1;
          }
          if ((pcVar14[1] == '/') || (pcVar14[1] == '\0')) goto LAB_0007242c;
        }
      }
      local_a0 = pcVar12 + 1;
      cVar1 = *pcVar14;
      pcVar12[1] = cVar1;
      if (cVar1 == '\0') break;
      pcVar12 = local_a0;
LAB_0007242c:
      pcVar14 = pcVar14 + 1;
      goto LAB_000723e2;
    }
    uVar5 = 0x194;
    puVar16 = puVar25 + iVar4;
  } while( true );
  if ((*pcVar12 != '/') && (iVar17 = FUN_00090c7e(puVar19,1), iVar17 != 0)) {
    piVar2[0xc] = (int)pcVar7;
  }
  if (1 < *piVar2) {
    FUN_000974ac(&LAB_000b7966_1,pcVar7);
  }
  piVar20 = (int *)0x2f;
  local_9c = FUN_000701f4();
  pcVar14 = pcVar7;
  while ((local_9c != 0 &&
         (pcVar14 = (char *)FUN_0008b864(pcVar14 + 1,0x2f), pcVar14 != (char *)0x0))) {
    *pcVar14 = '\0';
    iVar17 = FUN_00090c7e(puVar19,1);
    if (iVar17 != 0) {
      FUN_00071e90(puVar19,2);
      local_9c = FUN_000701f4();
    }
    *pcVar14 = '/';
  }
  for (local_80 = *(int **)(*local_80 + 0xb8); local_80 != (int *)0x0; local_80 = (int *)*local_80)
  {
    iVar17 = FUN_00097a30(pcVar7,local_80[1]);
    if (iVar17 != 0) {
      local_98 = (undefined1 *)FUN_00097610(0x2000);
      local_7c = local_98;
      break;
    }
  }
  iVar17 = 0;
  local_84 = 0;
  local_8c = -1;
  local_88 = 0;
  if (0x2f < local_94) {
LAB_000726d6:
    iVar9 = FUN_000714a0();
    if (iVar9 != 0) {
      if (local_80 != (int *)0x0) {
        if ((int)local_7c - (int)local_98 < 0x1ffc) {
          iVar11 = piVar2[0x21];
          iVar9 = FUN_0008ba80(iVar11,0x1ffc - ((int)local_7c - (int)local_98));
          local_a8._0_4_ = (char *)iVar9;
          FUN_0009d99a(local_7c,iVar11,iVar9);
          local_7c[(int)(char *)local_a8] = 0xd;
          (local_7c + (int)(char *)local_a8)[1] = 10;
          local_7c = local_7c + (int)(char *)local_a8 + 2;
        }
      }
      iVar11 = piVar2[0x21];
      iVar9 = FUN_0008b990(iVar11,&LAB_000b796e,0xf);
      local_a8._0_4_ = (char *)iVar9;
      if (iVar9 == 0) {
        if ((puVar18 != &DAT_000b8796) && (puVar18 != &DAT_000b879a)) {
          pcVar14 = (char *)FUN_000976f2(iVar11 + 0xf);
          puVar8 = puVar25 + iVar4;
          uVar3 = CONCAT44(local_a8._4_4_,(char *)local_a8);
          if (*pcVar14 == '\0') goto LAB_00072304;
          iVar17 = FUN_00096e28(pcVar14,(char *)local_a8,10);
          piVar20 = (int *)FUN_000986b4();
          puVar8 = puVar25 + iVar4;
          uVar3 = CONCAT44(local_a8._4_4_,(char *)local_a8);
          if ((*piVar20 != 0) ||
             (puVar8 = puVar25 + iVar4, uVar3 = CONCAT44(local_a8._4_4_,(char *)local_a8),
             iVar17 < 0)) goto LAB_00072304;
        }
      }
      else {
        iVar9 = FUN_0008b990(iVar11,&LAB_000b797e,7);
        if (iVar9 == 0) {
          if (local_84 == 0) {
            FUN_000976f2(iVar11 + 7);
            local_84 = FUN_00097514();
          }
        }
        else {
          iVar9 = FUN_0008b990(iVar11,&LAB_000b7986,0xd);
          if (iVar9 == 0) {
            if (local_88 == 0) {
              FUN_000976f2(iVar11 + 0xd);
              local_88 = FUN_00097514();
            }
          }
          else {
            iVar9 = FUN_0008b990(iVar11,&LAB_000b7994,8);
            if (iVar9 == 0) {
              if (piVar2[0x10] == 0) {
                FUN_000976f2(iVar11 + 8);
                iVar9 = FUN_00097514();
                piVar2[0x10] = iVar9;
              }
            }
            else {
              iVar9 = FUN_0008b990(iVar11,&LAB_000b799c_1,0xb);
              if (iVar9 == 0) {
                if (piVar2[0x11] == 0) {
                  FUN_000976f2(iVar11 + 0xb);
                  iVar9 = FUN_00097514();
                  piVar2[0x11] = iVar9;
                }
              }
              else {
                iVar9 = FUN_0008b990(iVar11,&LAB_000b79a8_1,5);
                if (iVar9 == 0) {
                  if (piVar2[0x12] == 0) {
                    FUN_000976f2(iVar11 + 5);
                    iVar9 = FUN_00097514();
                    piVar2[0x12] = iVar9;
                  }
                }
                else {
                  iVar9 = FUN_0008b990(iVar11,&LAB_000b79ae_1,7);
                  if (iVar9 == 0) {
                    if (piVar2[0x13] == 0) {
                      FUN_000976f2(iVar11 + 7);
                      iVar9 = FUN_00097514();
                      piVar2[0x13] = iVar9;
                    }
                  }
                  else {
                    iVar9 = FUN_0008b990(iVar11,&LAB_000b79b6_1,0x10);
                    if ((iVar9 == 0) && (piVar2[0x14] == 0)) {
                      FUN_000976f2(iVar11 + 0x10);
                      iVar9 = FUN_00097514();
                      piVar2[0x14] = iVar9;
                    }
                  }
                }
              }
            }
          }
        }
      }
      iVar11 = piVar2[0x21];
      iVar9 = FUN_0008b990(iVar11,&LAB_000b79c8,0xe);
      if (iVar9 == 0) goto code_r0x00072782;
      goto LAB_000727b8;
    }
  }
  FUN_0009ea28(0);
  uVar5 = FUN_00097984(pcVar7);
  iVar9 = FUN_0008b8ec(uVar5,&LAB_000b8652);
  if ((iVar9 != 0) && (local_9c != 0)) {
    if (local_8c < 0) {
      local_8c = FUN_0007136c(pcVar7,&DAT_000a750b);
    }
    if (local_8c == 0) {
      uVar5 = 0x191;
      puVar16 = puVar25 + iVar4;
      goto LAB_00072308;
    }
    if (piVar2[0xc] != 0) {
      uVar5 = 0x12e;
      puVar16 = puVar25 + iVar4;
      goto LAB_00072308;
    }
    if (local_80 != (int *)0x0) {
      local_84 = piVar2[0xc];
      puVar10 = (undefined4 *)FUN_0001be38(local_80[2],0x50,0,0);
      if (((puVar10 != (undefined4 *)0x0) &&
          (iVar9 = FUN_00088644(*(undefined2 *)(puVar10 + 1),1,local_84), -1 < iVar9)) &&
         (iVar11 = FUN_00098cf2(iVar9,puVar10 + 1,*puVar10), -1 < iVar11)) {
        iVar23 = local_80[3];
        iVar11 = FUN_0008b934(local_80[1]);
        puVar8 = (undefined1 *)piVar2[7];
        if (puVar8 != (undefined1 *)0x0) goto LAB_00072916;
        puVar16 = &DAT_000a750b;
        puVar8 = &DAT_000a750b;
        do {
          pcVar7 = pcVar7 + iVar11;
          *(uint *)(puVar25 + iVar4 + 0x10) = local_90;
          uVar27 = local_94;
          *(undefined1 **)(puVar25 + iVar4 + 4) = puVar16;
          *(undefined1 **)(puVar25 + iVar4 + 8) = puVar8;
          *(uint *)(puVar25 + iVar4 + 0xc) = uVar27;
          *(char **)(puVar25 + iVar4) = pcVar7;
          FUN_0009c602(iVar9,&LAB_000b79f6,puVar18,iVar23);
          *local_7c = 0xd;
          local_7c[1] = 10;
          FUN_0009f062(iVar9,local_98,local_7c + (2 - (int)local_98));
          FUN_0008603c(local_98);
          iVar11 = FUN_00071568(iVar9,iVar9,iVar17);
          puVar8 = extraout_r2;
LAB_00072916:
          puVar16 = &DAT_000b072a;
        } while( true );
      }
      uVar5 = 500;
      goto LAB_00072308;
    }
    iVar9 = FUN_00097a30(puVar19,&LAB_000b7a0e_1);
    if (iVar9 == 0) goto LAB_00072940;
    if (puVar25[iVar4 + 0x21] != '\0') {
      do {
        *(int *)(puVar25 + iVar4 + 4) = local_88;
        *(int *)(puVar25 + iVar4) = local_84;
        pcVar14 = pcVar7;
        while( true ) {
          FUN_00071bc8(pcVar14,pcVar7,puVar18,iVar17);
LAB_00072940:
          if (*pcVar12 == '/') {
            iVar9 = FUN_00097514(piVar2[7]);
            piVar2[7] = iVar9;
            FUN_0008b908(local_a0,piVar2[10]);
          }
          iVar9 = FUN_0009c2f6(puVar19,local_78);
          if (iVar9 == 0) break;
          if (*pcVar12 != '/') goto LAB_00072988;
          iVar11 = FUN_0009ea0c(&LAB_000b7a18_1,1);
          iVar9 = local_88;
          if (iVar11 != 0) goto LAB_00072988;
          pcVar12[1] = '\0';
          *(int *)(puVar25 + iVar4 + 4) = iVar9;
          pcVar14 = "/cgi-bin/index.cgi";
          *(int *)(puVar25 + iVar4) = local_84;
        }
        pcVar12 = (char *)FUN_0008bab0(puVar19,0x2e);
        if (pcVar12 == (char *)0x0) goto LAB_0007297a;
        piVar20 = (int *)piVar2[0x20];
        while( true ) {
          if (piVar20 == (int *)0x0) {
LAB_0007297a:
            piVar2[0x16] = local_48;
            piVar2[0x17] = iStack_44;
            piVar2[4] = local_28;
LAB_00072988:
            if (puVar18 == &DAT_000b8796) {
              uVar5 = 3;
            }
            else {
              if (puVar18 != &DAT_000b879a) goto LAB_00072346;
              uVar5 = 1;
            }
            FUN_00071980(puVar19,uVar5);
          }
          iVar9 = FUN_0008b8ec((int)piVar20 + 9,pcVar12);
          if (iVar9 == 0) break;
          piVar20 = (int *)*piVar20;
        }
      } while( true );
    }
  }
  uVar5 = 0x193;
  puVar16 = puVar25 + iVar4;
  goto LAB_00072308;
code_r0x00072782:
  piVar20 = (int *)FUN_000976f2(iVar11 + 0xe);
  iVar9 = FUN_0008b990(piVar20,"Basic",5);
  if (iVar9 != 0) goto LAB_000726d6;
  iVar9 = 0;
  uVar27 = 0;
  pbVar22 = (byte *)((int)piVar20 + 5);
  pbVar24 = (byte *)((int)piVar20 + 5);
  while( true ) {
    pbVar21 = pbVar22 + 1;
    uVar15 = (uint)*pbVar22;
    if (uVar15 == 0) break;
    pbVar22 = pbVar21;
    if (uVar15 - 0x30 < 10) {
      uVar13 = uVar15 + 4;
      goto LAB_0007262a;
    }
    uVar13 = uVar15 - 0x41;
    if (uVar13 < 0x1a) goto LAB_0007262a;
    if (uVar15 - 0x61 < 0x1a) {
      uVar13 = uVar15 - 0x47;
      goto LAB_0007262a;
    }
    if (uVar15 == 0x2b) {
      uVar13 = 0x3e;
      goto LAB_0007262a;
    }
    if (uVar15 == 0x2f) {
      uVar13 = 0x3f;
      goto LAB_0007262a;
    }
    if (uVar15 == 0x3d) {
      uVar13 = 0;
LAB_0007262a:
      uVar27 = uVar13 | uVar27 << 6;
      iVar9 = iVar9 + 1;
      if (iVar9 == 4) {
        iVar9 = 0;
        *pbVar24 = (byte)(uVar27 >> 0x10);
        pbVar24[1] = (byte)(uVar27 >> 8);
        pbVar24[2] = (byte)uVar27;
        pbVar24 = pbVar24 + 3;
      }
    }
  }
  *pbVar24 = *pbVar22;
  local_8c = FUN_0007136c(pcVar7);
LAB_000727b8:
  local_a8._0_4_ = (char *)piVar2[0x21];
  iVar9 = FUN_0008b990((char *)local_a8,&LAB_000b79d6_1,6);
  local_a8 = CONCAT44(local_a8._4_4_,(char *)local_a8);
  if (iVar9 == 0) {
    local_a8._0_4_ = (char *)FUN_000976f2((int)(char *)local_a8 + 6);
    local_78[0] = (char *)local_a8;
    iVar9 = FUN_00097a30((char *)local_a8,&LAB_000b79de);
    local_a8 = CONCAT44(local_a8._4_4_,(char *)local_a8);
    if (iVar9 != 0) {
      local_78[0] = (char *)local_a8 + 6;
      lVar28 = FUN_00096f7a(local_78[0],local_78,10);
      *(longlong *)(piVar2 + 0x18) = lVar28;
      local_a8 = CONCAT44(local_a8._4_4_,(char *)local_a8);
      if ((*local_78[0] == '-') &&
         (local_a8 = CONCAT44(local_a8._4_4_,(char *)local_a8), -1 < lVar28)) {
        if (local_78[0][1] == '\0') goto LAB_000726b8;
        local_a8 = FUN_00096f7a(local_78[0] + 1,0,10);
        *(undefined8 *)(piVar2 + 0x1a) = local_a8;
        piVar20 = (int *)FUN_000986b4();
        if (*piVar20 == 0) {
          iVar9 = piVar2[0x19];
          if ((int)((local_a8._4_4_ - iVar9) - (uint)((char *)local_a8 < (uint)piVar2[0x18])) < 0 ==
              (SBORROW4(local_a8._4_4_,iVar9) !=
              SBORROW4(local_a8._4_4_ - iVar9,(uint)((char *)local_a8 < (uint)piVar2[0x18]))))
          goto LAB_000726b8;
        }
      }
      piVar2[0x18] = 0xff;
      piVar2[0x19] = 0;
    }
  }
LAB_000726b8:
  piVar20 = (int *)piVar2[0x21];
  iVar9 = FUN_0008b990(piVar20,&LAB_000b79e4_1,0x10);
  if ((iVar9 == 0) && (iVar9 = FUN_0008be0c(piVar20,&DAT_000ab207), iVar9 != 0)) {
    piVar2[2] = 1;
  }
  goto LAB_000726d6;
}
