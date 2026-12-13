// 功能：功能未能确认；在 .text 按 Thumb 复核，保留停止前的可见路径，正文不完整。
// 名称：FUN_0001e890
// 地址：0x1e890
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

int FUN_0001e890(int param_1,int param_2)

{
  short *psVar1;
  byte bVar2;
  short sVar3;
  ushort *puVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  char *pcVar11;
  char *pcVar10;
  undefined4 uVar12;
  ushort *puVar13;
  ushort *puVar15;
  ushort *puVar14;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  short *psVar20;
  int *piVar21;
  int iVar22;
  undefined2 uVar23;
  ushort *puVar24;
  uint uVar25;
  byte *pbVar26;
  uint uVar27;
  ushort uStack_4e;
  ushort local_4c [8];
  undefined1 auStack_3c [4];
  ushort *local_38;
  short *local_34;
  int local_30;
  int local_2c;

  iVar22 = *(int *)(param_1 + 0x18);
  __memzero(param_2,0x6c);
  puVar9 = (undefined2 *)(param_2 + 0x1c);
  piVar21 = (int *)(iVar22 + 0x204);
  do {
    iVar7 = *piVar21;
    if (iVar7 != 0) {
      *(int *)(puVar9 + -0xe) = (1 << (*(uint *)(iVar7 + 0x10) & 0xff)) + -1;
      uVar12 = *(undefined4 *)(iVar7 + 0x1d);
      *(undefined4 *)(puVar9 + -0xc) = *(undefined4 *)(iVar7 + 0x19);
      *(undefined4 *)(puVar9 + -10) = uVar12;
      puVar9[-8] = *(undefined2 *)(iVar7 + 0x21);
      if (*(char *)(iVar7 + 0x2c) != '\0') {
        uVar16 = (uint)*(ushort *)(iVar7 + 0x38);
        puVar8 = puVar9 + -8;
        do {
          uVar25 = uVar16 & 3;
          uVar23 = 0;
          uVar16 = uVar16 >> 2;
          if (uVar25 != 3) {
            uVar23 = *(undefined2 *)(&DAT_0002da74 + uVar25 * 2);
          }
          puVar8 = puVar8 + 1;
          *puVar8 = uVar23;
        } while (puVar8 != puVar9);
      }
    }
    puVar9 = puVar9 + 0x12;
    piVar21 = piVar21 + 1;
  } while (puVar9 != (undefined2 *)(param_2 + 0x88));
  puVar13 = *(ushort **)(*(int *)(param_1 + 0x14) + 0x168);
  if (puVar13 == (ushort *)0x0) {
    return 0;
  }
  iVar7 = *puVar13 - 4;
  if (iVar7 < 4) {
    return 0;
  }
  puVar13 = puVar13 + 2;
  do {
    uVar16 = (uint)*puVar13;
    if (uVar16 < 4) {
      return 0;
    }
    if (iVar7 < (int)uVar16) {
      return 0;
    }
    uVar25 = puVar13[1] & 0xffff3fff;
    if (2 < uVar25) {
      return -0x16;
    }
    iVar18 = *(int *)(iVar22 + (uVar25 + 0x80) * 4 + 4);
    if (iVar18 == 0) {
      return -0x16;
    }
    iVar5 = nla_parse(auStack_3c,4,puVar13 + 2,uVar16 - 4,&DAT_0002da7c);
    psVar20 = local_34;
    if (iVar5 != 0) {
      return iVar5;
    }
    if (local_38 != (ushort *)0x0) {
      uVar16 = *local_38 - 4 & 0xff;
      if (uVar16 == 0) {
        *(undefined4 *)(param_2 + uVar25 * 0x24) = 0;
      }
      else {
        uVar19 = *(uint *)(iVar18 + 0x10);
        pbVar26 = (byte *)((int)local_38 + 3);
        uVar27 = 0;
        do {
          pbVar26 = pbVar26 + 1;
          if ((int)uVar19 < 1) {
            uVar17 = 0;
          }
          else {
            iVar5 = *(int *)(iVar18 + 4);
            uVar17 = 0;
            while (psVar1 = (short *)(iVar5 + 4), iVar5 = iVar5 + 0xc,
                  (ushort)((*pbVar26 & 0x7f) * 5) != *psVar1) {
              uVar17 = uVar17 + 1;
              if (uVar17 == uVar19) goto LAB_0001eb2a;
            }
            uVar27 = uVar27 | 1 << (uVar17 & 0xff);
          }
          if (uVar19 == uVar17) {
LAB_0001eb2a:
            *(undefined4 *)(param_2 + uVar25 * 0x24) = 0;
            goto LAB_0001eaa4;
          }
        } while (pbVar26 != (byte *)((int)local_38 + (uVar16 - 1 & 0xff) + 4));
        *(uint *)(param_2 + uVar25 * 0x24) = uVar27;
        if (uVar27 != 0) goto LAB_0001eaac;
      }
LAB_0001eaa4:
      if (*local_38 != 4) {
        return -0x16;
      }
    }
LAB_0001eaac:
    if ((local_34 != (short *)0x0) &&
       (sVar3 = *local_34, __memzero(uVar25 * 0x24 + param_2 + 4,10), (sVar3 - 4U & 0xff) != 0)) {
      if (*(byte *)(psVar20 + 2) < 0x50) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      return -0x16;
    }
    iVar5 = local_30;
    if (local_30 != 0) {
      uVar16 = (uint)*(ushort *)(iVar18 + 0x38);
      local_4c[0] = 0;
      local_4c[1] = 0;
      local_4c[2] = 0;
      local_4c[3] = 0;
      local_4c[4] = 0;
      local_4c[5] = 0;
      local_4c[6] = 0;
      local_4c[7] = 0;
      if (*(char *)(iVar18 + 0x2c) == '\0') {
        return -0x16;
      }
      iVar18 = uVar25 * 0x24 + param_2;
      __memzero(iVar18 + 0xe,0x10);
      puVar4 = &uStack_4e;
      puVar24 = puVar4;
      do {
        uVar27 = uVar16 & 3;
        uVar6 = 0;
        uVar16 = uVar16 >> 2;
        if (uVar27 != 3) {
          uVar6 = *(ushort *)(&DAT_0002da74 + uVar27 * 2);
        }
        puVar24 = puVar24 + 1;
        *puVar24 = uVar6;
      } while (local_4c + 7 != puVar24);
      puVar24 = (ushort *)(iVar18 + 0xc);
      puVar14 = (ushort *)(iVar5 + 4);
      do {
        puVar15 = puVar14 + 1;
        puVar4 = puVar4 + 1;
        if ((*puVar14 & ~*puVar4) != 0) {
          return -0x16;
        }
        puVar24 = puVar24 + 1;
        *puVar24 = *puVar14;
        puVar14 = puVar15;
      } while (puVar15 != (ushort *)(iVar5 + 0x14));
    }
    if ((local_2c != 0) &&
       (bVar2 = *(byte *)(local_2c + 4), *(uint *)(uVar25 * 0x24 + param_2 + 0x20) = (uint)bVar2,
       2 < bVar2)) {
      return -0x16;
    }
    if (*(int *)(param_2 + uVar25 * 0x24) == 0) {
      iVar22 = *(int *)(iVar22 + (uVar25 + 0x80) * 4 + 4);
      if ((*(char *)(iVar22 + 0x16) == '\0') && (*(char *)(iVar22 + 0x2c) == '\0')) {
        return -0x16;
      }
      iVar22 = uVar25 * 0x24;
      pcVar11 = (char *)(iVar22 + 4 + param_2);
      do {
        pcVar10 = pcVar11 + 1;
        if (*pcVar11 != '\0') {
          return 0;
        }
        pcVar11 = pcVar10;
      } while ((char *)(param_2 + 0xe + iVar22) != pcVar10);
      psVar20 = (short *)(param_2 + iVar22 + 0xc);
      do {
        psVar20 = psVar20 + 1;
        if (*psVar20 != 0) {
          return 0;
        }
      } while ((undefined2 *)(param_2 + 0x1c) + uVar25 * 0x12 != psVar20);
      return -0x16;
    }
    uVar16 = *puVar13 + 3 & 0xfffffffc;
    iVar7 = iVar7 - uVar16;
    puVar13 = (ushort *)((int)puVar13 + uVar16);
    if (iVar7 < 4) {
      return 0;
    }
  } while( true );
}
