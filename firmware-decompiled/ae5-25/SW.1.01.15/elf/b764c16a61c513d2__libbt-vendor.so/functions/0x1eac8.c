// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、memset、open、read、close，使用字符串 " \r"，并访问全局量 DAT_0003d7c4，根据条件分支处理。
// 名称：FUN_0001eac8
// 地址：0x1eac8
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0001eac8(int param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar4;
  ushort uVar5;
  ushort *puVar6;
  int iVar7;
  ssize_t sVar8;
  char *pcVar9;
  size_t sVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  ushort uVar14;
  uint uVar15;
  uint uVar16;
  ushort *puVar17;
  ushort *puVar18;
  int iVar19;
  char **ppcVar20;
  ushort *puVar21;
  ushort *puVar22;
  int local_7cc;
  int local_7c4;
  ushort *local_7c0;
  char *local_7b0;
  char *local_7ac;
  char *local_7a8 [32];
  undefined1 auStack_728 [254];
  ushort auStack_62a [257];
  char acStack_428 [1028];

  uVar4 = hw_cfg_cb._28_4_;
  puVar6 = calloc(0x200,1);
  uVar15 = 0;
  do {
    uVar15 = uVar15 + 0x10;
  } while (uVar15 <= (uint)uVar4);
  DAT_0003d7c4 = puVar6;
  memset(auStack_62a + 1,0,0x200);
  memset(auStack_728,0,0x100);
  if (param_1 == 0) {
    return;
  }
  uVar15 = (uint)*(ushort *)(param_2 + 4);
  auStack_62a[1] = *(undefined2 *)(param_1 + 0x1c);
  if ((puVar6 != (ushort *)0x0) && (iVar7 = open(EXTRA_CONFIG_FILE,0), iVar7 != -1)) {
    sVar8 = read(iVar7,acStack_428,0x400);
    if ((sVar8 == -1) || ((sVar8 == 0 || (0x3fe < sVar8)))) {
      close(iVar7);
    }
    else {
      acStack_428[sVar8] = '\n';
      acStack_428[sVar8 + 1] = '\0';
      close(iVar7);
      local_7b0 = acStack_428;
      pcVar9 = strsep(&local_7b0,"\n\r");
      sVar10 = strlen(pcVar9);
      iVar7 = strncmp(pcVar9,*(char **)(param_1 + 0x18),sVar10);
      if (iVar7 == 0) {
        local_7cc = 1;
LAB_0001ebb6:
        pcVar9 = strsep(&local_7b0,"\n\r");
        iVar7 = DAT_0003d7c8;
        if (pcVar9 != (char *)0x0) {
          if (*pcVar9 != '\0') {
            cVar1 = *pcVar9;
            local_7ac = pcVar9;
            if ((cVar1 != '[' && (cVar1 != '\0' && cVar1 != '#')) && (DAT_0003d7c8 < 0x1fd)) {
              local_7c0 = DAT_0003d7cc;
              if (DAT_0003d7cc == (ushort *)0x0) {
                local_7c0 = DAT_0003d7c4;
              }
              iVar19 = 0;
              ppcVar20 = &local_7ac;
              DAT_0003d7cc = local_7c0;
              do {
                do {
                  pcVar9 = strsep(&local_7ac,", \t");
                  if (pcVar9 == (char *)0x0) {
                    if (iVar19 < 4) goto LAB_0001ebb6;
                    goto LAB_0001ec26;
                  }
                } while (*pcVar9 == '\0');
                iVar19 = iVar19 + 1;
                ppcVar20 = ppcVar20 + 1;
                *ppcVar20 = pcVar9;
              } while (iVar19 != 0x20);
LAB_0001ec26:
              uVar11 = strtoul(local_7a8[0],(char **)0x0,0x10);
              uVar12 = strtoul(local_7a8[1],(char **)0x0,0x10);
              pcVar9 = local_7a8[2];
              uVar3 = (ushort)uVar11 | (ushort)(uVar12 << 8);
              *local_7c0 = uVar3;
              auStack_62a[local_7cc + 1] = uVar3;
              strtoul(pcVar9,(char **)0x0,0x10);
              uVar13 = iVar19 - 3U & 0xff;
              DAT_0003d7c8 = iVar7 + 3 + uVar13;
              local_7cc = local_7cc + 1;
              *(char *)(local_7c0 + 1) = (char)(iVar19 - 3U);
              if (DAT_0003d7c8 < 0x201) {
                puVar6 = local_7c0 + 1;
                puVar21 = (ushort *)((int)puVar6 + uVar13);
                ppcVar20 = local_7a8 + 3;
                do {
                  uVar11 = strtoul(*ppcVar20,(char **)0x0,0x10);
                  puVar6 = (ushort *)((int)puVar6 + 1);
                  *(char *)puVar6 = (char)uVar11;
                  ppcVar20 = ppcVar20 + 1;
                } while (puVar21 != puVar6);
                DAT_0003d7cc = (ushort *)((int)local_7c0 + uVar13 + 3);
              }
              else {
                DAT_0003d7c8 = iVar7;
                *(undefined1 *)local_7c0 = 0;
                *(undefined1 *)((int)local_7c0 + 1) = 0;
                *(undefined1 *)(local_7c0 + 1) = 0;
              }
            }
          }
          goto LAB_0001ebb6;
        }
        goto LAB_0001ecca;
      }
    }
  }
  local_7cc = 1;
LAB_0001ecca:
  if (uVar15 == uVar4 - 6) {
    puVar21 = (ushort *)(param_2 + 6);
    puVar6 = DAT_0003d7c4;
    if (uVar15 == 0) {
      local_7c4 = local_7cc << 1;
      uVar13 = 0;
    }
    else {
      uVar13 = 0;
      local_7c4 = local_7cc * 2;
      puVar22 = auStack_62a + local_7cc;
LAB_0001ecfc:
      do {
        uVar3 = *puVar21;
        uVar2 = *(ushort *)(param_1 + 0x1c);
        uVar5 = *puVar6;
        puVar17 = auStack_62a;
        do {
          while (puVar17 = puVar17 + 1, uVar3 != *puVar17) {
LAB_0001ed0a:
            if (puVar22 == puVar17) goto LAB_0001ed22;
          }
          if (uVar3 != uVar2) {
            if (uVar5 != 0) {
              puVar18 = puVar6;
              uVar14 = uVar5;
              do {
                if (uVar3 == uVar14) {
                  if ((uint)(byte)puVar18[1] == (uint)(byte)puVar21[1]) goto LAB_0001ed1a;
                  break;
                }
                puVar18 = (ushort *)((int)puVar18 + (byte)puVar18[1] + 3);
                uVar14 = *puVar18;
              } while (uVar14 != 0);
            }
            goto LAB_0001ed0a;
          }
LAB_0001ed1a:
          *puVar17 = 0;
        } while (puVar22 != puVar17);
LAB_0001ed22:
        if (uVar5 != 0) {
          puVar17 = puVar6;
          do {
            if (uVar3 == uVar5) {
              if (uVar3 == uVar2) goto LAB_0001ed42;
              memcpy(auStack_728,(void *)((int)puVar17 + 3),(uint)(byte)puVar17[1]);
              sVar10 = (size_t)(byte)puVar17[1];
              goto LAB_0001ee30;
            }
            puVar17 = (ushort *)((int)puVar17 + (byte)puVar17[1] + 3);
            uVar5 = *puVar17;
          } while (uVar5 != 0);
        }
        if (uVar3 == uVar2) {
LAB_0001ed42:
          iVar7 = getmacaddr(auStack_728);
          puVar6 = DAT_0003d7c4;
          if (iVar7 == 0) {
            sVar10 = 6;
            goto LAB_0001ee30;
          }
          sVar10 = 0;
          uVar16 = (uint)(byte)puVar21[1];
          if (uVar16 == 0) goto LAB_0001ed5e;
LAB_0001ee36:
          uVar13 = uVar13 + uVar16 + 3;
          puVar21 = (ushort *)((int)puVar21 + uVar16 + 3);
          if (uVar15 <= uVar13) break;
          goto LAB_0001ecfc;
        }
        sVar10 = 0;
LAB_0001ee30:
        uVar16 = (uint)(byte)puVar21[1];
        if (uVar16 != sVar10) goto LAB_0001ee36;
LAB_0001ed5e:
        memcpy((void *)((int)puVar21 + 3),auStack_728,sVar10);
        uVar13 = uVar13 + sVar10 + 3;
        puVar21 = (ushort *)((int)puVar21 + sVar10 + 3);
      } while (uVar13 < uVar15);
    }
    puVar22 = auStack_62a;
    puVar17 = (ushort *)(local_7c4 + (int)puVar22);
    do {
      puVar22 = puVar22 + 1;
      uVar3 = *puVar22;
      if (uVar3 != 0) {
        uVar5 = *puVar6;
        if (uVar5 != 0) {
          puVar18 = puVar6;
          do {
            if (uVar3 == uVar5) {
              if (*(ushort *)(param_1 + 0x1c) == uVar3) goto LAB_0001edb8;
              memcpy(auStack_728,(void *)((int)puVar18 + 3),(uint)(byte)puVar18[1]);
              sVar10 = (size_t)(byte)puVar18[1];
              *(byte *)(puVar21 + 1) = (byte)puVar18[1];
              if (sVar10 == 0) goto LAB_0001edce;
              goto LAB_0001ee58;
            }
            puVar18 = (ushort *)((int)puVar18 + (byte)puVar18[1] + 3);
            uVar5 = *puVar18;
          } while (uVar5 != 0);
        }
        if (*(ushort *)(param_1 + 0x1c) == uVar3) {
LAB_0001edb8:
          iVar7 = getmacaddr(auStack_728);
          if (iVar7 == 0) {
            sVar10 = 6;
            *(undefined1 *)(puVar21 + 1) = 6;
            puVar6 = DAT_0003d7c4;
LAB_0001ee58:
            *puVar21 = uVar3;
            memcpy((void *)((int)puVar21 + 3),auStack_728,sVar10);
            iVar7 = (byte)puVar21[1] + 3;
            uVar13 = uVar13 + iVar7;
            puVar21 = (ushort *)((int)puVar21 + iVar7);
          }
          else {
            *(undefined1 *)(puVar21 + 1) = 0;
            puVar6 = DAT_0003d7c4;
          }
        }
        else {
          *(undefined1 *)(puVar21 + 1) = 0;
        }
      }
LAB_0001edce:
    } while (puVar17 != puVar22);
    *(short *)(param_2 + 4) = (short)uVar13;
    hw_cfg_cb._28_4_ = uVar13 + 6;
    if (puVar6 != (ushort *)0x0) {
      free(puVar6);
      DAT_0003d7c4 = (ushort *)0x0;
      DAT_0003d7cc = (ushort *)0x0;
    }
    uVar15 = 0;
    do {
      uVar15 = uVar15 + 0x10;
    } while (uVar15 <= (uint)hw_cfg_cb._28_4_);
  }
  return;
}
