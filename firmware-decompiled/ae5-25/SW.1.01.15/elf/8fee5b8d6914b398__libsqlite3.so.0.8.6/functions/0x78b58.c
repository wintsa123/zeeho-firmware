// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003f390、sqlite3_value_text、sqlite3_result_blob、FUN_0001a818、FUN_0003e7ac，使用字符串 "matchinfo"，并访问全局量 DAT_00082190，按多分支选择处理路径。
// 名称：FUN_00078b58
// 地址：0x78b58
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00078b58(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  size_t sVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  int **ppiVar7;
  char cVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  char *pcVar15;
  short *__s;
  size_t __n;
  char *pcVar16;
  int *piVar17;
  undefined8 uVar18;
  int local_94;
  uint *local_90;
  int local_8c;
  code *local_88;
  int *local_70;
  int *local_6c;
  undefined4 local_68;
  int local_64;
  uint local_60;
  int iStack_5c;
  int *local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 local_48 [4];
  uint local_44;
  uint local_40;
  uint *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  uint *puStack_2c;

  iVar1 = FUN_0003f390(param_1,"matchinfo",*param_3,&local_70);
  if (iVar1 != 0) {
    return;
  }
  if (param_2 < 2) {
    local_94 = *local_70;
    pcVar15 = "pcx";
    piVar17 = local_70;
  }
  else {
    pcVar15 = (char *)sqlite3_value_text(param_3[1]);
    local_94 = *local_70;
    piVar17 = local_70;
    if (pcVar15 == (char *)0x0) {
      pcVar15 = "pcx";
    }
  }
  if (piVar17[3] == 0) {
    sqlite3_result_blob(param_1,&DAT_00082190,0);
    return;
  }
  puStack_3c = *(uint **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar6 = &local_40;
  __s = (short *)piVar17[0x17];
  local_40 = 0;
  local_30 = 0;
  local_44 = *(uint *)(local_94 + 0x18);
  puStack_2c = puStack_3c;
  if (__s == (short *)0x0) {
LAB_00078bea:
    local_60 = 0;
    local_58 = (int *)0x0;
    FUN_0001a818(piVar17[3],&local_58,&LAB_0001a87c_1,&local_60);
    __n = 0x18;
    piVar17[5] = local_60;
    local_40 = local_60;
    cVar8 = *pcVar15;
    iVar1 = 0;
    if (cVar8 != '\0') {
      iVar1 = 0;
      pcVar16 = pcVar15;
      do {
        local_58 = (int *)0x0;
        if (cVar8 != 'c' && cVar8 != 'p') {
          if ((cVar8 == 'n') || (cVar8 == 'a')) {
            cVar8 = *(char *)(local_94 + 0xe4);
joined_r0x00078fba:
            if (cVar8 != '\0') goto LAB_00078cb6;
          }
          else {
            if (cVar8 == 'l') {
              cVar8 = *(char *)(local_94 + 0xe6);
              goto joined_r0x00078fba;
            }
            if (((byte)(cVar8 + 0x9e) < 0x18) &&
               ((int)((0xc20001U >> (uint)(byte)(cVar8 + 0x9e)) << 0x1f) < 0)) goto LAB_00078cb6;
          }
          FUN_0003e7ac(&local_58,"unrecognized matchinfo request: %c");
          sqlite3_result_error(param_1,local_58,0xffffffff);
          sqlite3_free(local_58);
          goto LAB_00078c6c;
        }
LAB_00078cb6:
        uVar18 = FUN_00022224(&local_44,puVar6,*pcVar16);
        puVar6 = (uint *)((ulonglong)uVar18 >> 0x20);
        pcVar16 = pcVar16 + 1;
        cVar8 = *pcVar16;
        iVar1 = iVar1 + (int)uVar18;
      } while (cVar8 != '\0');
      __n = iVar1 * 8 + 0x18;
    }
    sVar2 = strlen(pcVar15);
    __s = (short *)sqlite3_malloc(sVar2 + __n + 1);
    if (__s == (short *)0x0) {
      piVar17[0x17] = 0;
      piVar17[0x16] = 1;
      sqlite3_result_error_code(param_1,7);
      goto LAB_00078c6c;
    }
    memset(__s,0,__n);
    __s[8] = 0x14;
    __s[9] = 0;
    *(int *)(__s + (iVar1 + 5) * 2) = iVar1 * 4 + 0x18;
    *(undefined1 **)(__s + 6) = (undefined1 *)((int)__s + __n);
    *(int *)(__s + 2) = iVar1;
    memcpy((undefined1 *)((int)__s + __n),pcVar15,sVar2 + 1);
    *(undefined1 *)__s = 1;
    local_8c = 1;
    piVar17[0x16] = 1;
    piVar17[0x17] = (int)__s;
  }
  else {
    local_8c = strcmp(*(char **)(__s + 6),pcVar15);
    if (local_8c != 0) {
      *(undefined1 *)__s = 0;
      if (*__s == 0) {
        FUN_000220fc(__s);
      }
      piVar17[0x17] = 0;
      goto LAB_00078bea;
    }
  }
  if (*(char *)((int)__s + 1) == '\0') {
    *(undefined1 *)((int)__s + 1) = 1;
    local_90 = (uint *)(__s + 10);
    local_88 = FUN_0001cce0 + 1;
  }
  else if ((char)__s[1] == '\0') {
    *(undefined1 *)(__s + 1) = 1;
    local_88 = FUN_0001cce0 + 1;
    local_90 = (uint *)(__s + (*(int *)(__s + 2) + 6) * 2);
  }
  else {
    local_90 = (uint *)sqlite3_malloc(*(int *)(__s + 2) << 2);
    if (local_90 == (uint *)0x0) {
      sqlite3_result_error_code(param_1,7);
      goto LAB_00078c6c;
    }
    if (*(int *)(__s + 4) == 0) {
      local_88 = sqlite3_free;
    }
    else {
      memcpy(local_90,__s + 10,*(int *)(__s + 2) << 2);
      local_88 = sqlite3_free;
    }
  }
  pcVar15 = pcVar15 + -1;
  iVar1 = *piVar17;
  local_40 = piVar17[5];
  puStack_2c = local_90;
  local_6c = (int *)0x0;
  local_68 = 0;
  do {
    pcVar15 = pcVar15 + 1;
    if (*pcVar15 == '\0') break;
    local_30 = CONCAT31(local_30._1_3_,*pcVar15);
    cVar8 = *pcVar15;
    puVar14 = puStack_2c;
    switch(cVar8) {
    case 'a':
      if (local_8c == 0) goto LAB_00078f24;
      local_6c = (int *)FUN_00072e24(iVar1,&local_68,&local_60,&local_64);
      if ((local_6c == (int *)0x0) && (0 < (int)local_44)) {
        iVar10 = 0;
        iVar13 = local_64;
        do {
          iVar13 = FUN_00019a6c(iVar13,&local_58);
          puVar14 = puStack_2c;
          iVar12 = iStack_5c + (uint)CARRY4(local_60,-(iStack_5c >> 0x1f));
          uVar11 = local_60 + -(iStack_5c >> 0x1f) >> 1 | iVar12 * -0x80000000;
          iVar13 = local_64 + iVar13;
          local_64 = iVar13;
          uVar11 = FUN_0007dbd8((undefined1 *)(uVar11 + (int)local_58),
                                (iVar12 >> 1) + (uint)CARRY4(uVar11,(uint)local_58));
          puVar14[iVar10] = uVar11;
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)local_44);
      }
      else {
        puVar14 = puStack_2c;
      }
      cVar8 = *pcVar15;
      break;
    case 'b':
    case 'y':
      iVar10 = FUN_00022224(&local_44,puVar6);
      memset(puStack_2c,0,iVar10 << 2);
      FUN_00022108(piVar17[3],local_48);
      cVar8 = *pcVar15;
      puVar14 = puStack_2c;
      break;
    case 'c':
      if (local_8c == 0) goto LAB_00078f24;
      *puStack_2c = local_44;
      cVar8 = *pcVar15;
      break;
    default:
      iVar10 = piVar17[3];
      uStack_54 = 0;
      uStack_50 = 0;
      local_60 = 0;
      local_58 = piVar17;
      local_6c = (int *)FUN_0001a818(iVar10,&local_60,&LAB_0001a860_1,&local_58);
      if (local_6c != (int *)0x0) {
LAB_00078edc:
        iVar1 = FUN_00022224(&local_44,puVar6,*pcVar15);
        puStack_2c = puStack_2c + iVar1;
        goto LAB_00078ef4;
      }
      if (local_8c != 0) {
        piVar3 = (int *)0x0;
        if (piVar17[6] != 0) {
          local_6c = (int *)FUN_00072e24(iVar1,&local_68,&uStack_38,0);
          piVar3 = local_6c;
          if (local_6c != (int *)0x0) goto LAB_00078edc;
        }
        local_6c = piVar3;
        local_58 = (int *)0x0;
        local_6c = (int *)FUN_0001a818(iVar10,&local_58,&LAB_000733dc_1,local_48);
        FUN_000731c8(piVar17,&local_6c);
        if (local_6c != (int *)0x0) goto LAB_00078edc;
      }
      local_58 = (int *)0x0;
      FUN_0001a818(iVar10,&local_58,&LAB_00067ed4_1,local_48);
      cVar8 = *pcVar15;
LAB_00078f24:
      puVar14 = puStack_2c;
      break;
    case 'l':
      ppiVar7 = &local_58;
      iVar10 = piVar17[8];
      iVar13 = piVar17[9];
      local_58 = (int *)0x0;
      piVar3 = (int *)FUN_0006ecf4(iVar1,0x15,ppiVar7);
      if (piVar3 == (int *)0x0) {
        sqlite3_bind_int64(local_58,1,iVar10,iVar13);
        iVar10 = sqlite3_step(local_58);
        if (iVar10 == 100) {
          iVar10 = sqlite3_column_type(local_58,0);
          piVar4 = local_58;
          if (iVar10 != 4) goto LAB_00079106;
          local_6c = piVar3;
          iVar10 = sqlite3_column_blob(local_58,0);
          if (0 < (int)local_44) {
            iVar13 = 0;
            do {
              uVar18 = FUN_00019a6c(iVar10,ppiVar7);
              ppiVar7 = (int **)((ulonglong)uVar18 >> 0x20);
              puStack_2c[iVar13] = (uint)local_58;
              iVar13 = iVar13 + 1;
              iVar10 = iVar10 + (int)uVar18;
            } while (iVar13 < (int)local_44);
          }
        }
        else {
LAB_00079106:
          piVar3 = (int *)sqlite3_reset(local_58);
          if (piVar3 != (int *)0x0) {
            piVar4 = (int *)0x0;
            goto LAB_00078f48;
          }
          local_6c = (int *)&DAT_0000010b;
          piVar4 = (int *)0x0;
        }
      }
      else {
        piVar4 = local_58;
LAB_00078f48:
        local_6c = piVar3;
      }
      sqlite3_reset(piVar4);
      cVar8 = *pcVar15;
      puVar14 = puStack_2c;
      break;
    case 'n':
      if (local_8c == 0) goto LAB_00078f24;
      local_58 = (int *)0x0;
      uStack_54 = 0;
      local_6c = (int *)FUN_00072e24(iVar1,&local_68,&local_58,0);
      *puStack_2c = (uint)local_58;
      cVar8 = *pcVar15;
      puVar14 = puStack_2c;
      break;
    case 'p':
      if (local_8c == 0) goto LAB_00078f24;
      *puStack_2c = local_40;
      cVar8 = *pcVar15;
      break;
    case 's':
      uStack_54 = 0;
      uStack_50 = 0;
      local_60 = 0;
      local_58 = piVar17;
      piVar3 = (int *)FUN_0001a818(piVar17[3],&local_60,&LAB_0001a860_1,&local_58);
      local_6c = piVar3;
      if (piVar3 != (int *)0x0) goto LAB_00078edc;
      piVar4 = (int *)sqlite3_malloc(piVar17[5] << 4);
      if (piVar4 == (int *)0x0) {
        piVar3 = (int *)0x7;
      }
      else {
        memset(piVar4,0,piVar17[5] << 4);
        local_58 = piVar3;
        FUN_0001a818(piVar17[3],&local_58,&LAB_0001a8dc_1,piVar4);
        if (0 < (int)local_40) {
          iVar10 = 0;
          piVar3 = piVar4;
          do {
            piVar9 = piVar3 + 4;
            iVar10 = iVar10 - *(int *)(*(int *)(*piVar3 + 0x14) + 0x40);
            piVar3[1] = iVar10;
            piVar3 = piVar9;
          } while (piVar4 + local_40 * 4 != piVar9);
        }
        if (0 < (int)local_44) {
          iVar10 = 0;
          do {
            if ((int)local_40 < 1) {
LAB_0007927a:
              uVar11 = 0;
            }
            else {
              piVar9 = piVar4 + 2;
              iVar12 = 0;
              iVar13 = iVar12;
              do {
                piVar3 = (int *)FUN_00067b0c(piVar17,piVar9[-2],iVar10,piVar9);
                iVar12 = iVar12 + 1;
                if (piVar3 != (int *)0x0) goto LAB_000790bc;
                if (*piVar9 != 0) {
                  iVar13 = iVar13 + 1;
                  piVar9[1] = piVar9[-1];
                  FUN_00022280(piVar9,piVar9 + 1);
                }
                piVar9 = piVar9 + 4;
              } while (iVar12 < (int)local_40);
              uVar11 = 0;
              if (iVar13 == 0) goto LAB_0007927a;
              do {
                if ((int)local_40 < 1) {
                  piVar3 = (int *)0x0;
                }
                else {
                  uVar5 = 0;
                  piVar3 = (int *)0x0;
                  piVar9 = piVar4;
                  do {
                    if (piVar9[2] == 0) {
                      uVar5 = 0;
                    }
                    else {
                      if (piVar3 == (int *)0x0) {
                        piVar3 = piVar9;
                      }
                      else if (piVar9[3] < piVar3[3]) {
                        piVar3 = piVar9;
                      }
                      if ((uVar5 == 0) || (piVar9[3] == piVar9[-1])) {
                        uVar5 = uVar5 + 1;
                      }
                      else {
                        uVar5 = 1;
                      }
                      if ((int)uVar11 < (int)uVar5) {
                        uVar11 = uVar5;
                      }
                    }
                    piVar9 = piVar9 + 4;
                  } while (piVar4 + local_40 * 4 != piVar9);
                }
                iVar12 = FUN_00022280(piVar3 + 2,piVar3 + 3);
              } while ((iVar12 == 0) || (iVar13 = iVar13 + -1, iVar13 != 0));
            }
            puStack_2c[iVar10] = uVar11;
            iVar10 = iVar10 + 1;
          } while (iVar10 < (int)local_44);
        }
        piVar3 = (int *)0x0;
        sqlite3_free(piVar4);
      }
LAB_000790bc:
      cVar8 = *pcVar15;
      puVar14 = puStack_2c;
      local_6c = piVar3;
    }
    piVar3 = local_6c;
    iVar10 = FUN_00022224(&local_44,puVar6,cVar8);
    puStack_2c = puVar14 + iVar10;
  } while (piVar3 == (int *)0x0);
LAB_00078ef4:
  sqlite3_reset(local_68);
  piVar3 = local_6c;
  if (local_8c != 0) {
    iVar1 = piVar17[0x17];
    *(undefined4 *)(iVar1 + 8) = 1;
    iVar10 = (*(int *)(iVar1 + 4) + 6) * 4;
    memcpy((void *)(iVar1 + iVar10),(void *)(iVar1 + 0x14),iVar10 - 0x18);
  }
  if (piVar3 == (int *)0x0) {
    sqlite3_result_blob(param_1,local_90,*(int *)(piVar17[0x17] + 4) << 2,local_88);
  }
  else {
    sqlite3_result_error_code(param_1,piVar3);
    (*local_88)(local_90);
  }
LAB_00078c6c:
  sqlite3_blob_close(*(undefined4 *)(local_94 + 0xf4));
  *(undefined4 *)(local_94 + 0xf4) = 0;
  return;
}
