// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008b924、xmlRegNewExecCtxt、FUN_0008dcbc、xmlRegExecNextValues、xmlRegExecPushString，使用字符串 "xmlSchemaValidatorPopElem"，并访问全局量 LAB_00092dce，根据条件分支处理。
// 名称：FUN_00092cf4
// 地址：0x92cf4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00092cf4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *__dest;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  void *__src;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint *puVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  char *pcVar17;
  int iVar18;
  int *piVar19;
  uint *puVar20;
  int *piVar21;
  int iVar22;
  int local_90;
  int local_8c;
  int local_88;
  int local_80;
  char *local_7c;
  int local_78;
  char *local_74;
  uint *local_70;
  undefined1 auStack_5c [4];
  undefined4 local_58;
  int local_54;
  int local_50 [11];

  iVar22 = *(int *)(param_1 + 0x6c);
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_0008b924(param_1 + 0xa4,param_1 + 0xa8);
  }
  uVar11 = *(uint *)(iVar22 + 0x20);
  if ((uVar11 & 0x200) == 0) {
    iVar8 = *(int *)(iVar22 + 0x1c);
    local_90 = 0;
    if ((iVar8 == 0) || ((uVar11 & 0x400) != 0)) goto LAB_00092dce;
    iVar6 = *(int *)(iVar8 + 0x34);
    if ((iVar6 - 2U < 2) && (*(int *)(iVar8 + 0x58) != 0x2d)) {
      if ((uVar11 & 0x100) == 0) {
        local_58 = 10;
        if (*(int *)(iVar22 + 0x3c) == 0) {
          iVar8 = xmlRegNewExecCtxt(*(undefined4 *)(iVar8 + 0x6c),&LAB_0008a378_1,param_1);
          *(int *)(iVar22 + 0x3c) = iVar8;
          if (iVar8 == 0) {
            FUN_0008dcbc(param_1,"xmlSchemaValidatorPopElem","failed to create a regex context");
            goto LAB_00093222;
          }
          uVar11 = *(uint *)(iVar22 + 0x20);
        }
        local_90 = 0;
        if ((uVar11 & 4) == 0) {
          xmlRegExecNextValues
                    (*(undefined4 *)(iVar22 + 0x3c),&local_58,&local_54,local_50,auStack_5c);
          iVar8 = xmlRegExecPushString(*(undefined4 *)(iVar22 + 0x3c),0,0);
          if (iVar8 < 0) {
            uVar11 = *(uint *)(iVar22 + 0x20);
LAB_00093664:
            *(uint *)(iVar22 + 0x20) = uVar11 | 0x100;
            local_90 = 1;
            FUN_0008cd6c(param_1,0x74f,0,0,"Missing child element(s)",local_58,local_54,local_50);
          }
          else if (iVar8 == 0) {
            uVar11 = *(uint *)(iVar22 + 0x20);
            local_90 = 0;
            if (-1 < (int)(uVar11 << 0x1d)) goto LAB_00093664;
          }
          else {
            local_90 = 0;
          }
        }
        iVar6 = *(int *)(*(int *)(iVar22 + 0x1c) + 0x34);
      }
      else {
        local_90 = 0;
      }
      if (iVar6 == 2) goto LAB_00092dce;
    }
    if (*(int *)(param_1 + 0x48) != 0) {
      xmlSchemaFreeValue();
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    iVar8 = *(int *)(iVar22 + 0x2c);
    if (iVar8 == 0) {
      piVar9 = *(int **)(iVar22 + 0x1c);
      if ((*piVar9 == 4) || ((*piVar9 == 1 && (piVar9[0x16] != 0x2d)))) {
        local_90 = FUN_00091c38(param_1,iVar22,piVar9,*(undefined4 *)(iVar22 + 0x14));
      }
      else {
        if ((piVar9[0xd] & 0xfffffffdU) != 4) goto LAB_00092dce;
        local_90 = FUN_00091c38(param_1,iVar22,piVar9[0x1a],*(undefined4 *)(iVar22 + 0x14));
      }
      if (-1 < local_90) goto LAB_00092dce;
LAB_000936c8:
      FUN_0008dcbc(param_1,"xmlSchemaValidatorPopElem","calling xmlSchemaVCheckCVCSimpleType()");
      goto LAB_00093222;
    }
    iVar6 = *(int *)(iVar8 + 0x4c);
    uVar11 = *(uint *)(iVar22 + 0x20);
    if ((iVar6 == 0) || ((uVar11 & 0x24) != 0x20)) {
      if ((int)(uVar11 << 0x1d) < 0) goto LAB_00092dce;
      piVar9 = *(int **)(iVar22 + 0x1c);
      if ((*piVar9 == 4) || ((*piVar9 == 1 && (piVar9[0x16] != 0x2d)))) {
        local_90 = FUN_00091c38(param_1,iVar22,piVar9,*(undefined4 *)(iVar22 + 0x14));
LAB_000936ee:
        if (local_90 == 0) {
          iVar8 = *(int *)(iVar22 + 0x2c);
          iVar6 = *(int *)(iVar8 + 0x4c);
          goto LAB_000936fc;
        }
LAB_00093888:
        if (local_90 < 0) goto LAB_000936c8;
        goto LAB_00092dce;
      }
      if ((piVar9[0xd] & 0xfffffffdU) == 4) {
        local_90 = FUN_00091c38(param_1,iVar22,piVar9[0x1a],*(undefined4 *)(iVar22 + 0x14));
        goto LAB_000936ee;
      }
      if (local_90 != 0) goto LAB_00092d8e;
LAB_000936fc:
      if ((iVar6 != 0) && (*(int *)(iVar8 + 0x30) << 0x1c < 0)) {
        if ((*(uint *)(iVar22 + 0x20) & 0x80) != 0) {
          local_90 = 0x740;
          FUN_00091450(param_1,0x740,0,0,
                       "The content must not containt element nodes since there is a fixed value constraint"
                       ,0,0,0,0);
          iVar8 = *(int *)(param_1 + 0x60);
          goto joined_r0x000931c6;
        }
        uVar11 = *(uint *)(*(int *)(iVar22 + 0x1c) + 0x34);
        local_90 = 0;
        if (uVar11 == 3) {
          iVar8 = xmlStrEqual(*(undefined4 *)(iVar22 + 0x14),iVar6);
          if (iVar8 == 0) {
            local_90 = 0x741;
            pcVar17 = "The initial value \'%s\' does not match the fixed value constraint \'%s\'";
            iVar8 = *(int *)(iVar22 + 0x2c);
LAB_00092dba:
            FUN_00091450(param_1,local_90,0,0,pcVar17,*(undefined4 *)(iVar22 + 0x14),
                         *(undefined4 *)(iVar8 + 0x4c),0,0);
          }
        }
        else {
          if ((uVar11 & 0xfffffffd) != 4) goto LAB_00093728;
          iVar8 = xmlStrEqual(*(undefined4 *)(iVar22 + 0x14),iVar6);
          if (iVar8 == 0) {
            local_90 = 0x742;
            pcVar17 = "The actual value \'%s\' does not match the fixed value constraint \'%s\'";
            iVar8 = *(int *)(iVar22 + 0x2c);
            goto LAB_00092dba;
          }
        }
        goto LAB_00092dce;
      }
    }
    else {
      if ((int)(uVar11 << 0x1c) < 0) {
        piVar9 = *(int **)(*(int *)(param_1 + 0x6c) + 0x1c);
        iVar8 = *piVar9;
        if (iVar8 == 5) {
          uVar11 = piVar9[0xd];
          if ((uVar11 & 0xfffffffd) != 4) goto LAB_00093988;
LAB_000938bc:
          local_90 = FUN_00091508(param_1,0,piVar9[0x1a],iVar6,iVar22 + 0x18,1,1,0);
        }
        else {
          if ((piVar9[0x16] == 0x2d) && (uVar11 = piVar9[0xd], (uVar11 & 0xfffffffd) != 4)) {
LAB_00093988:
            if ((uVar11 != 3) || (iVar10 = FUN_0008b68c(piVar9[7]), iVar10 == 0)) {
              local_90 = 0xbf3;
              FUN_00091450(param_1,0xbf3,0,0,
                           "For a string to be a valid default, the type definition must be a simple type or a complex type with simple content or mixed content and a particle emptiable"
                           ,0,0,0,0);
              iVar8 = *(int *)(param_1 + 0x60);
              goto joined_r0x000931c6;
            }
          }
          if ((iVar8 != 4) && ((iVar8 != 1 || (piVar9[0x16] == 0x2d)))) {
            if ((piVar9[0xd] & 0xfffffffdU) != 4) goto LAB_000937de;
            goto LAB_000938bc;
          }
          local_90 = FUN_00091508(param_1,0,piVar9,iVar6,iVar22 + 0x18,1,1,0);
        }
        if (local_90 < 0) {
          FUN_0008dcbc(param_1,"xmlSchemaCheckCOSValidDefault",
                       "calling xmlSchemaVCheckCVCSimpleType()");
          FUN_0008dcbc(param_1,"xmlSchemaValidatorPopElem","calling xmlSchemaCheckCOSValidDefault()"
                      );
          goto LAB_00093222;
        }
        if (local_90 == 0) goto LAB_000937de;
LAB_00092dce:
        iVar8 = *(int *)(param_1 + 0x60);
        goto joined_r0x000931c6;
      }
      piVar9 = *(int **)(iVar22 + 0x1c);
      if ((*piVar9 == 4) || ((*piVar9 == 1 && (piVar9[0x16] != 0x2d)))) {
LAB_00093878:
        local_90 = FUN_00091c38(param_1,iVar22,piVar9);
        if (local_90 != 0) goto LAB_00093888;
      }
      else {
        if ((piVar9[0xd] & 0xfffffffdU) == 4) {
          piVar9 = (int *)piVar9[0x1a];
          goto LAB_00093878;
        }
        if (local_90 != 0) {
LAB_00092d8e:
          iVar8 = *(int *)(param_1 + 0x60);
          local_90 = 1;
          goto joined_r0x000931c6;
        }
      }
LAB_000937de:
      if ((*(int *)(param_1 + 0x50) << 0x1f < 0) && (*(int *)(iVar22 + 4) != 0)) {
        iVar8 = FUN_0008b784(*(undefined4 *)(iVar22 + 0x1c),
                             *(undefined4 *)(*(int *)(iVar22 + 0x2c) + 0x4c));
        if (iVar8 == 0) {
          iVar6 = xmlNewText(*(undefined4 *)(*(int *)(iVar22 + 0x2c) + 0x4c));
        }
        else {
          iVar6 = xmlNewText();
          (*xmlFree)(iVar8);
        }
        if (iVar6 == 0) {
          FUN_0008dcbc(param_1,"xmlSchemaValidatorPopElem","calling xmlNewText()");
          goto LAB_00093222;
        }
        xmlAddChild(*(undefined4 *)(iVar22 + 4),iVar6);
        iVar8 = *(int *)(param_1 + 0x60);
        local_90 = 0;
        goto joined_r0x000931c6;
      }
    }
LAB_00093728:
    iVar8 = *(int *)(param_1 + 0x60);
    local_90 = 0;
  }
  else {
    iVar8 = *(int *)(param_1 + 0x60);
    local_90 = 0;
    *(int *)(param_1 + 0xb0) = iVar8 + -1;
  }
joined_r0x000931c6:
  if (iVar8 < 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xb0) == iVar8) {
    *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
  }
  if ((*(int *)(iVar22 + 0x50) == 0) || (iVar8 = FUN_00092494(param_1), iVar8 != -1)) {
    iVar8 = *(int *)(iVar22 + 0x38);
    if ((iVar8 != 0) && ((*(int *)(param_1 + 0xb8) != 0 || (*(int *)(param_1 + 0xbc) != 0)))) {
      do {
        while( true ) {
          piVar9 = *(int **)(*(int *)(iVar8 + 0x10) + 4);
          if ((*piVar9 != 0x18) &&
             (((piVar12 = *(int **)(iVar8 + 0x20), piVar12 != (int *)0x0 &&
               (iVar6 = piVar12[1], iVar6 != 0)) &&
              ((*(int *)(param_1 + 0xbc) != 0 ||
               ((iVar10 = *(int *)(*(int *)(iVar8 + 0x10) + 8), iVar10 != -1 &&
                (iVar10 <= *(int *)(param_1 + 0x60))))))))) break;
LAB_00092efc:
          iVar8 = *(int *)(iVar8 + 8);
          if (iVar8 == 0) goto LAB_00092f06;
        }
        iVar10 = *(int *)(*(int *)(param_1 + 100) + *(int *)(iVar8 + 4) * 4);
        puVar15 = *(undefined4 **)(iVar10 + 0x34);
        if (puVar15 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)FUN_0008c318();
          piVar12 = *(int **)(iVar8 + 0x20);
          iVar6 = piVar12[1];
          *(undefined4 **)(iVar10 + 0x34) = puVar4;
        }
        else {
          for (; puVar4 = puVar15, piVar9 != (int *)puVar15[1]; puVar15 = (undefined4 *)*puVar15) {
            if ((undefined4 *)*puVar15 == (undefined4 *)0x0) {
              puVar4 = (undefined4 *)FUN_0008c318();
              piVar12 = *(int **)(iVar8 + 0x20);
              iVar6 = piVar12[1];
              *puVar15 = puVar4;
              break;
            }
          }
        }
        piVar9 = (int *)puVar4[5];
        if ((piVar9 != (int *)0x0) && (local_88 = piVar9[1], local_88 != 0)) {
          local_74 = (char *)*piVar9;
          if (puVar4[2] == 0) {
            local_8c = 0;
          }
          else {
            local_8c = puVar4[3];
          }
LAB_00092e82:
          local_80 = 0;
          piVar9 = (int *)(*piVar12 + -4);
          iVar10 = *(int *)(*(int *)(*(int *)(iVar8 + 0x10) + 4) + 0x20);
          do {
            piVar9 = piVar9 + 1;
            piVar12 = *(int **)(*piVar9 + 4);
            if (local_88 != 0) {
              iVar2 = 0;
              do {
                iVar18 = *(int *)((int)local_74 + iVar2 * 4);
                if (iVar10 == 1) {
                  iVar18 = FUN_0008abfc(*(undefined4 *)(*piVar12 + 4),
                                        *(undefined4 *)(**(int **)(iVar18 + 4) + 4));
                  if (iVar18 == -1) goto LAB_00093222;
LAB_00093356:
                  if (iVar18 == 1) goto LAB_00092eea;
                }
                else if (0 < iVar10) {
                  piVar19 = (int *)(*(int *)(iVar18 + 4) + -4);
                  piVar21 = piVar12 + -1;
                  iVar7 = 0;
                  do {
                    piVar19 = piVar19 + 1;
                    iVar7 = iVar7 + 1;
                    piVar21 = piVar21 + 1;
                    iVar18 = FUN_0008abfc(*(undefined4 *)(*piVar21 + 4),
                                          *(undefined4 *)(*piVar19 + 4));
                    if (iVar18 == -1) goto LAB_00093222;
                    if (iVar18 == 0) goto LAB_0009335c;
                  } while (iVar10 != iVar7);
                  goto LAB_00093356;
                }
LAB_0009335c:
                iVar2 = iVar2 + 1;
              } while (iVar2 < local_88);
            }
            if (local_8c != 0) {
              iVar2 = 0;
              do {
                if (iVar10 == 1) {
                  iVar18 = FUN_0008abfc(*(undefined4 *)(*piVar12 + 4),
                                        *(undefined4 *)
                                         (**(int **)(*(int *)(puVar4[2] + iVar2 * 4) + 4) + 4));
                  if (iVar18 == -1) goto LAB_00093222;
                  if (iVar18 == 0) goto LAB_00093248;
LAB_000932ce:
                  iVar18 = puVar4[5];
                  if (iVar18 == 0) {
                    iVar18 = FUN_0008baf0();
                    puVar4[5] = iVar18;
                    if (iVar18 == 0) goto LAB_00093222;
                  }
                  iVar18 = FUN_0008a5d4(iVar18,*(undefined4 *)(puVar4[2] + iVar2 * 4));
                  if (iVar18 == -1) goto LAB_00093222;
                  iVar18 = puVar4[3];
                  *(undefined4 *)(puVar4[2] + iVar2 * 4) =
                       *(undefined4 *)(puVar4[2] + (iVar18 + 0x3fffffff) * 4);
                  puVar4[3] = iVar18 + -1;
                  goto LAB_00092eea;
                }
                if (iVar10 < 1) goto LAB_000932ce;
                piVar21 = (int *)(*(int *)(*(int *)(puVar4[2] + iVar2 * 4) + 4) + -4);
                piVar19 = piVar12 + -1;
                iVar18 = 0;
                while( true ) {
                  piVar19 = piVar19 + 1;
                  iVar18 = iVar18 + 1;
                  piVar21 = piVar21 + 1;
                  iVar7 = FUN_0008abfc(*(undefined4 *)(*piVar19 + 4),*(undefined4 *)(*piVar21 + 4));
                  if (iVar7 == -1) goto LAB_00093222;
                  if (iVar7 == 0) break;
                  if (iVar10 == iVar18) goto LAB_000932ce;
                }
LAB_00093248:
                iVar2 = iVar2 + 1;
              } while (iVar2 < local_8c);
            }
            iVar2 = puVar4[2];
            iVar18 = *piVar9;
            if (iVar2 == 0) {
              puVar4[4] = 10;
              iVar2 = (*xmlMalloc)(0x28);
              puVar4[2] = iVar2;
              if (iVar2 == 0) {
                pcVar17 = "allocating an array of IDC node-table items";
                goto LAB_000935cc;
              }
LAB_00092ee0:
              iVar13 = puVar4[3];
            }
            else {
              iVar13 = puVar4[3];
              iVar7 = puVar4[4];
              if (iVar7 <= iVar13) {
                puVar4[4] = iVar7 << 1;
                iVar2 = (*xmlRealloc)(iVar2,iVar7 << 3);
                puVar4[2] = iVar2;
                if (iVar2 != 0) goto LAB_00092ee0;
                pcVar17 = "re-allocating an array of IDC node-table items";
                goto LAB_000935cc;
              }
            }
            puVar4[3] = iVar13 + 1;
            *(int *)(iVar2 + iVar13 * 4) = iVar18;
LAB_00092eea:
            local_80 = local_80 + 1;
          } while (local_80 < iVar6);
          goto LAB_00092efc;
        }
        if ((puVar4[2] != 0) && (local_8c = puVar4[3], local_8c != 0)) {
          local_74 = (char *)0x0;
          local_88 = 0;
          goto LAB_00092e82;
        }
        iVar10 = *piVar12;
        iVar8 = *(int *)(iVar8 + 8);
        puVar4[4] = piVar12[2];
        puVar4[2] = iVar10;
        puVar4[3] = iVar6;
        *piVar12 = 0;
        piVar12[1] = 0;
        piVar12[2] = 0;
      } while (iVar8 != 0);
    }
LAB_00092f06:
    if ((*(int *)(*(int *)(param_1 + 0x6c) + 0x4c) != 0) &&
       (iVar8 = *(int *)(*(int *)(param_1 + 0x6c) + 0x38), iVar8 != 0)) {
      local_7c = "No match found for key-sequence %s of keyref \'%s\'";
      local_74 = "More than one match found for key-sequence %s of keyref \'%s\'";
      do {
        if (((*(int *)(iVar8 + 0x14) == 0x18) &&
            (piVar9 = *(int **)(iVar8 + 0x20), piVar9 != (int *)0x0)) && (piVar9[1] != 0)) {
          iVar6 = *(int *)(*(int *)(iVar8 + 0x10) + 4);
          puVar20 = *(uint **)(*(int *)(param_1 + 0x6c) + 0x34);
          iVar10 = *(int *)(iVar6 + 0x20);
          if (puVar20 != (uint *)0x0) {
            do {
              if (*(uint *)(*(int *)(iVar6 + 0x24) + 4) == puVar20[1]) {
                if (puVar20[5] == 0) {
                  local_70 = (uint *)0x0;
                }
                else {
                  local_70 = (uint *)(uint)(*(int *)(puVar20[5] + 4) != 0);
                }
                goto LAB_00093082;
              }
              puVar20 = (uint *)*puVar20;
            } while (puVar20 != (uint *)0x0);
          }
          local_70 = puVar20;
LAB_00093082:
          if (0 < piVar9[1]) {
            local_88 = 0;
            do {
              iVar6 = *(int *)(*piVar9 + local_88 * 4);
              if (puVar20 == (uint *)0x0) {
LAB_00093102:
                iVar2 = *(int *)(iVar6 + 4);
LAB_00093104:
                local_54 = 0;
                local_50[0] = 0;
                uVar16 = *(undefined4 *)(*(int *)(iVar8 + 0x10) + 4);
                uVar5 = FUN_0008fa80(param_1,&local_54,iVar2,iVar10);
                uVar3 = FUN_0008a954(local_50,*(undefined4 *)(*(int *)(iVar8 + 0x10) + 4));
                pcVar17 = local_7c;
LAB_00093134:
                FUN_0008d204(param_1,0x755,iVar6,uVar16,pcVar17,uVar5,uVar3);
                if (local_54 != 0) {
                  (*xmlFree)();
                  local_54 = 0;
                }
                if (local_50[0] != 0) {
                  (*xmlFree)();
                }
              }
              else {
                uVar11 = puVar20[3];
                iVar2 = *(int *)(iVar6 + 4);
                if ((int)uVar11 < 1) {
                  if (local_70 != (uint *)0x0) goto LAB_00093760;
                  goto LAB_00093104;
                }
                iVar18 = 0;
                iVar7 = 0;
                do {
                  if (0 < iVar10) {
                    piVar12 = (int *)(*(int *)(*(int *)(puVar20[2] + iVar7 * 4) + 4) + -4);
                    piVar9 = (int *)(iVar2 + -4);
                    iVar13 = 0;
                    do {
                      piVar9 = piVar9 + 1;
                      iVar13 = iVar13 + 1;
                      piVar12 = piVar12 + 1;
                      iVar18 = FUN_0008abfc(*(undefined4 *)(*piVar12 + 4),
                                            *(undefined4 *)(*piVar9 + 4));
                      if (iVar18 == 0) goto LAB_000930e4;
                      if (iVar18 == -1) goto LAB_00093222;
                    } while (iVar10 != iVar13);
                    if (iVar18 == 1) goto LAB_00093164;
LAB_000930e4:
                    uVar11 = puVar20[3];
                  }
                  iVar7 = iVar7 + 1;
                } while (iVar7 < (int)uVar11);
                puVar14 = local_70;
                if (iVar18 != 0) {
                  puVar14 = (uint *)0x0;
                }
                if (puVar14 != (uint *)0x0) {
LAB_00093760:
                  piVar9 = (int *)puVar20[5];
                  if (piVar9[1] < 1) goto LAB_00093102;
                  iVar18 = 0;
                  iVar7 = iVar18;
                  do {
                    if (0 < iVar10) {
                      piVar12 = (int *)(*(int *)(*(int *)(*piVar9 + iVar7 * 4) + 4) + -4);
                      piVar9 = (int *)(iVar2 + -4);
                      iVar13 = 0;
                      do {
                        piVar9 = piVar9 + 1;
                        iVar13 = iVar13 + 1;
                        piVar12 = piVar12 + 1;
                        iVar18 = FUN_0008abfc(*(undefined4 *)(*piVar12 + 4),
                                              *(undefined4 *)(*piVar9 + 4));
                        if (iVar18 == 0) goto LAB_000937aa;
                        if (iVar18 == -1) goto LAB_00093222;
                      } while (iVar10 != iVar13);
                      if (iVar18 == 1) {
                        local_54 = 0;
                        local_50[0] = 0;
                        uVar16 = *(undefined4 *)(*(int *)(iVar8 + 0x10) + 4);
                        uVar5 = FUN_0008fa80(param_1,&local_54,*(undefined4 *)(iVar6 + 4),iVar10);
                        uVar3 = FUN_0008a954(local_50,*(undefined4 *)(*(int *)(iVar8 + 0x10) + 4));
                        pcVar17 = local_74;
                        goto LAB_00093134;
                      }
LAB_000937aa:
                      piVar9 = (int *)puVar20[5];
                    }
                    iVar7 = iVar7 + 1;
                  } while (iVar7 < piVar9[1]);
                }
                if (iVar18 == 0) goto LAB_00093102;
              }
LAB_00093164:
              piVar9 = *(int **)(iVar8 + 0x20);
              local_88 = local_88 + 1;
            } while (local_88 < piVar9[1]);
          }
        }
        iVar8 = *(int *)(iVar8 + 8);
      } while (iVar8 != 0);
    }
    if ((((*(int *)(iVar22 + 0x34) != 0) && (0 < *(int *)(param_1 + 0x60))) &&
        ((*(int *)(param_1 + 0xb8) != 0 || (*(int *)(param_1 + 0xbc) != 0)))) &&
       (piVar9 = *(int **)(*(int *)(param_1 + 0x6c) + 0x34), piVar9 != (int *)0x0)) {
      iVar8 = 0;
      iVar10 = 0;
      iVar6 = *(int *)(*(int *)(param_1 + 100) + (*(int *)(param_1 + 0x60) + 0x3fffffff) * 4);
      do {
        while ((iVar2 = piVar9[3], iVar2 != 0 ||
               ((piVar9[5] != 0 && (*(int *)(piVar9[5] + 4) != 0))))) {
          if (*(int *)(param_1 + 0xbc) == 0) {
            piVar12 = *(int **)(param_1 + 0x70);
            iVar18 = piVar9[1];
            do {
              if (piVar12[1] == iVar18) {
                if ((piVar12[2] == -1) || (*(int *)(param_1 + 0x60) <= piVar12[2]))
                goto LAB_00092f98;
                break;
              }
              piVar12 = (int *)*piVar12;
            } while (piVar12 != (int *)0x0);
          }
          else {
            iVar18 = piVar9[1];
          }
          for (piVar12 = *(int **)(iVar6 + 0x34); piVar12 != (int *)0x0; piVar12 = (int *)*piVar12)
          {
            if (piVar12[1] == iVar18) {
              piVar19 = (int *)piVar12[5];
              local_78 = piVar12[3];
              if (piVar19 == (int *)0x0) {
                local_80 = 0;
                local_74 = (char *)0x0;
              }
              else {
                local_80 = piVar19[1];
                if (local_80 == 0) {
                  local_74 = (char *)0x0;
                }
                else {
                  local_74 = (char *)*piVar19;
                }
              }
              local_70 = (uint *)piVar12[2];
              iVar18 = *(int *)(iVar18 + 0x20);
              if (iVar2 < 1) goto LAB_00092f98;
              local_8c = 0;
              goto LAB_000932a0;
            }
          }
          piVar12 = (int *)FUN_0008c318();
          if (piVar12 == (int *)0x0) goto LAB_00093222;
          iVar2 = piVar9[3];
          if (iVar2 != 0) {
            if (*(int *)(param_1 + 0xc0) == 0) {
              iVar18 = piVar9[4];
              piVar12[2] = piVar9[2];
              piVar9[2] = 0;
              piVar12[4] = iVar18;
              piVar9[4] = 0;
              piVar12[3] = iVar2;
              piVar9[3] = 0;
            }
            else {
              __dest = (void *)(*xmlMalloc)(iVar2 << 2);
              piVar12[2] = (int)__dest;
              if (__dest == (void *)0x0) {
                __xmlSimpleError(0x11,2,0,0,"allocating an array of IDC node-table items");
                FUN_0008a340(piVar12);
                goto LAB_00093222;
              }
              __src = (void *)piVar9[2];
              iVar18 = piVar9[3];
              piVar12[3] = iVar18;
              iVar2 = piVar9[3];
              piVar12[4] = iVar18;
              memcpy(__dest,__src,iVar2 << 2);
            }
          }
          iVar2 = piVar9[5];
          if (iVar2 != 0) {
            piVar19 = (int *)piVar12[5];
            if (piVar19 != (int *)0x0) {
              if (*piVar19 != 0) {
                (*xmlFree)();
              }
              (*xmlFree)(piVar19);
              iVar2 = piVar9[5];
            }
            piVar12[5] = iVar2;
            piVar9[5] = 0;
          }
          if (*(int *)(iVar6 + 0x34) != 0) {
            *piVar12 = *(int *)(iVar6 + 0x34);
          }
          *(int **)(iVar6 + 0x34) = piVar12;
          piVar9 = (int *)*piVar9;
          if (piVar9 == (int *)0x0) goto LAB_00092faa;
        }
LAB_00092f98:
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
LAB_00092faa:
    FUN_0008b7ac(param_1,iVar22);
    iVar22 = *(int *)(param_1 + 0x60);
    if (iVar22 == 0) {
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
      return 0;
    }
    for (piVar9 = *(int **)(param_1 + 0x70); piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
      if (iVar22 == piVar9[2]) {
        piVar9[2] = 0xffffffff;
      }
    }
    *(int *)(param_1 + 0x60) = iVar22 + -1;
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(*(int *)(param_1 + 100) + (iVar22 + -1) * 4);
    return local_90;
  }
LAB_00093222:
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  return -1;
LAB_000932a0:
  iVar7 = *(int *)(piVar9[2] + local_8c * 4);
  if (iVar7 != 0) {
    if (local_80 == 0) {
LAB_000932b4:
      if (local_78 != 0) {
        if (local_78 < 1) {
          puVar20 = local_70;
        }
        else {
          iVar2 = 0;
          piVar19 = (int *)(local_70 + -1);
          do {
            piVar19 = piVar19 + 1;
            iVar10 = *piVar19;
            if (iVar18 == 1) {
              iVar8 = FUN_0008abfc(*(undefined4 *)(**(int **)(iVar7 + 4) + 4),
                                   *(undefined4 *)(**(int **)(iVar10 + 4) + 4));
              if (iVar8 == -1) goto LAB_00093222;
              if (iVar8 != 0) goto LAB_00093548;
            }
            else {
              if (0 < iVar18) {
                iVar13 = 0;
                do {
                  iVar8 = iVar13 * 4;
                  iVar1 = iVar13 * 4;
                  iVar13 = iVar13 + 1;
                  iVar8 = FUN_0008abfc(*(undefined4 *)(*(int *)(*(int *)(iVar7 + 4) + iVar1) + 4),
                                       *(undefined4 *)(*(int *)(*(int *)(iVar10 + 4) + iVar8) + 4));
                  if (iVar8 == -1) goto LAB_00093222;
                  if (iVar8 == 0) goto LAB_00093552;
                } while (iVar18 != iVar13);
              }
LAB_00093548:
              if (iVar8 == 1) break;
            }
LAB_00093552:
            iVar2 = iVar2 + 1;
          } while (iVar2 < local_78);
          if (iVar2 == local_78) {
            local_70 = (uint *)piVar12[2];
            if (local_70 == (undefined4 *)0x0) {
              local_70 = (uint *)(*xmlMalloc)(0x28);
              piVar12[2] = (int)local_70;
              if (local_70 == (undefined4 *)0x0) {
                pcVar17 = "allocating IDC list of node-table items";
LAB_000935cc:
                __xmlSimpleError(0x11,2,0,0,pcVar17);
                goto LAB_00093222;
              }
              piVar12[4] = 1;
              iVar13 = piVar12[3];
            }
            else {
              iVar13 = piVar12[3];
              iVar2 = piVar12[4];
              if (iVar2 <= iVar13) {
                piVar12[4] = iVar2 << 1;
                local_70 = (uint *)(*xmlRealloc)(local_70,iVar2 << 3);
                piVar12[2] = (int)local_70;
                if (local_70 == (undefined4 *)0x0) {
                  pcVar17 = "re-allocating IDC list of node-table items";
                  goto LAB_000935cc;
                }
                iVar13 = piVar12[3];
              }
            }
            piVar12[3] = iVar13 + 1;
            iVar2 = piVar9[3];
            local_70[iVar13] = iVar7;
            goto LAB_000932c0;
          }
          puVar20 = local_70 + iVar2;
        }
        iVar13 = local_78 + -1;
        uVar5 = local_70[iVar13];
        iVar7 = piVar12[3];
        iVar2 = iVar7 + -1;
        piVar12[3] = iVar2;
        *puVar20 = uVar5;
        if (iVar7 != local_78) {
          local_70[iVar13] = local_70[iVar2];
        }
        iVar2 = piVar12[5];
        if (iVar2 == 0) {
          iVar2 = FUN_0008baf0();
          piVar12[5] = iVar2;
          if (iVar2 == 0) goto LAB_00093222;
        }
        FUN_0008a5d4(iVar2,iVar10);
        local_78 = iVar13;
      }
    }
    else {
      if (local_80 < 1) goto LAB_000932c0;
      iVar2 = 0;
      do {
        if (iVar18 == 1) {
          iVar8 = FUN_0008abfc(*(undefined4 *)(**(int **)(iVar7 + 4) + 4),
                               *(undefined4 *)
                                (**(int **)(*(int *)((int)local_74 + iVar2 * 4) + 4) + 4));
          if (iVar8 == -1) goto LAB_00093222;
          if (iVar8 != 0) goto LAB_00093406;
        }
        else {
          iVar10 = *(int *)((int)local_74 + iVar2 * 4);
          if (0 < iVar18) {
            iVar13 = 0;
            do {
              iVar8 = iVar13 * 4;
              iVar1 = iVar13 * 4;
              iVar13 = iVar13 + 1;
              iVar8 = FUN_0008abfc(*(undefined4 *)(*(int *)(*(int *)(iVar7 + 4) + iVar1) + 4),
                                   *(undefined4 *)(*(int *)(*(int *)(iVar10 + 4) + iVar8) + 4));
              if (iVar8 == -1) goto LAB_00093222;
              if (iVar8 == 0) goto LAB_0009340e;
            } while (iVar18 != iVar13);
          }
LAB_00093406:
          if (iVar8 == 1) break;
        }
LAB_0009340e:
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_80);
      if (local_80 == iVar2) goto LAB_000932b4;
    }
    iVar2 = piVar9[3];
  }
LAB_000932c0:
  local_8c = local_8c + 1;
  if (iVar2 <= local_8c) goto LAB_00092f98;
  goto LAB_000932a0;
}
