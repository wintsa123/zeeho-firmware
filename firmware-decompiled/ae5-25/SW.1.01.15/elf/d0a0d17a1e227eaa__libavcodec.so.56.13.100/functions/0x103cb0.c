// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00103574、memcpy、uncompress、memset，操作全局量 LAB_00103e42，根据条件分支处理，包含循环遍历。
// 名称：FUN_00103cb0
// 地址：0x103cb0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00103cb0(int param_1,int param_2,int param_3,byte *param_4,int param_5)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  size_t sVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  ushort *puVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  char cVar17;
  undefined2 *puVar18;
  int iVar19;
  uint uVar20;
  char *pcVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  byte *pbVar25;
  int iVar26;
  ushort *puVar27;
  undefined2 *puVar28;
  undefined2 *puVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int local_358;
  uint local_354;
  uint local_350;
  int local_348;
  char local_330;
  char cStack_32f;
  int local_32c;
  char local_328 [772];

  iVar26 = *(int *)(param_1 + 0x46c);
  iVar31 = *(int *)(param_1 + 0x470);
  local_32c = iVar26 * iVar31 + iVar31;
  puVar29 = (undefined2 *)
            (*(int *)(param_1 + 0x488) +
            *(int *)(param_1 + 0x48c) * param_3 * iVar31 + param_2 * iVar26 * 3);
  if (1 < param_5) {
    iVar8 = *(int *)(param_1 + 0x458) - param_2 * iVar26;
    iVar23 = *(int *)(param_1 + 0x45c) - param_3 * iVar31;
    if (iVar26 <= iVar8) {
      iVar8 = iVar26;
    }
    if (iVar31 <= iVar23) {
      iVar23 = iVar31;
    }
    iVar26 = (int)(uint)*param_4 >> 5;
    if (iVar26 == 0) {
      uVar5 = *(undefined2 *)(param_4 + 1);
      bVar1 = param_4[3];
      if (iVar23 < 1) {
        return 0;
      }
      if (iVar8 < 1) {
        return 0;
      }
      iVar26 = 0;
      do {
        puVar28 = puVar29;
        do {
          puVar18 = (undefined2 *)((int)puVar28 + 3);
          *puVar28 = uVar5;
          *(byte *)(puVar28 + 1) = bVar1;
          puVar28 = puVar18;
        } while ((undefined2 *)(iVar8 * 3 + (int)puVar29) != puVar18);
        iVar26 = iVar26 + 1;
        puVar29 = (undefined2 *)((int)puVar29 + *(int *)(param_1 + 0x48c));
      } while (iVar23 != iVar26);
      return 0;
    }
    if (iVar26 == 1) {
      uVar7 = FUN_00103574(param_1,iVar8,iVar23,param_4 + 1,param_5 + -1,puVar29,
                           *(int *)(param_1 + 0x48c),0,0,0);
      return uVar7;
    }
    if (iVar26 == 2) {
      pbVar25 = param_4 + 2;
      local_350 = param_4[1] + 1;
      sVar4 = local_350 * 3;
      if ((int)(param_4 + (param_5 - (int)pbVar25)) < (int)sVar4) {
        return 0xbebbb1b7;
      }
      memcpy(local_328,pbVar25,sVar4);
      puVar13 = (ushort *)(pbVar25 + sVar4);
    }
    else {
      pbVar25 = param_4 + 5;
      uVar5 = *(undefined2 *)(param_4 + 1);
      local_350 = param_4[4] + 1;
      bVar1 = param_4[3];
      sVar4 = local_350 * 3;
      if ((int)(param_4 + (param_5 - (int)pbVar25)) < (int)sVar4) {
        return 0xbebbb1b7;
      }
      pcVar21 = local_328;
      memcpy(pcVar21,pbVar25,sVar4);
      uVar30 = 0;
      puVar13 = (ushort *)(pbVar25 + sVar4);
      do {
        local_330 = (char)uVar5;
        if (((*pcVar21 == local_330) &&
            (cStack_32f = (char)((ushort)uVar5 >> 8), pcVar21[1] == cStack_32f)) &&
           (pcVar21[2] == bVar1)) {
          if ((int)(param_4 + (param_5 - (int)puVar13)) < 2) {
            return 0;
          }
          goto LAB_00103e42;
        }
        uVar30 = uVar30 + 1;
        pcVar21 = pcVar21 + 3;
      } while (uVar30 != local_350);
    }
    uVar30 = 0xffffffff;
    if ((int)(param_4 + (param_5 - (int)puVar13)) < 2) {
      return 0;
    }
LAB_00103e42:
    param_4 = param_4 + param_5;
    puVar27 = puVar13 + 1;
    uVar2 = *puVar13 << 8 | *puVar13 >> 8;
    uVar24 = (uint)uVar2;
    if (((int)((uint)(iVar26 != 2) + (uint)uVar2) <= (int)param_4 - (int)puVar27) &&
       (iVar31 = uncompress(*(undefined4 *)(param_1 + 0x4ac),&local_32c,puVar27,uVar24), iVar31 == 0
       )) {
      if (iVar26 == 2) {
        iVar26 = *(int *)(param_1 + 0x4ac);
        iVar31 = *(int *)(param_1 + 0x48c);
        uVar24 = local_32c * 8;
        if (0x7ffffff7 < uVar24 || iVar26 == 0) {
          iVar26 = 0;
          uVar24 = 0;
        }
        uVar24 = uVar24 + 8;
        if (local_350 < 3) {
          iVar32 = 1;
          iVar22 = 0x1f;
        }
        else if (local_350 < 5) {
          iVar32 = 2;
          iVar22 = 0x1e;
        }
        else if (local_350 < 0x11) {
          iVar32 = 4;
          iVar22 = 0x1c;
        }
        else {
          iVar32 = 8;
          iVar22 = 0x18;
        }
        if (iVar23 < 1) {
          return 0;
        }
        uVar15 = 0;
        iVar19 = -(int)puVar29;
        iVar33 = 0;
        puVar29 = (undefined2 *)(iVar8 * 3 + (int)puVar29);
        do {
          uVar10 = uVar15 & 7;
          uVar16 = uVar15 + 8;
          uVar20 = *(uint *)(iVar26 + (uVar15 >> 3));
          uVar15 = uVar16;
          if (uVar24 <= uVar16) {
            uVar15 = uVar24;
          }
          if ((((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
                uVar20 >> 0x18) << uVar10) >> 0x18 == 0) && (0 < iVar8)) {
            puVar28 = (undefined2 *)((int)puVar29 + iVar8 * -3);
            do {
              uVar10 = uVar15 & 7;
              uVar16 = uVar15 + iVar32;
              uVar20 = *(uint *)(iVar26 + (uVar15 >> 3));
              uVar15 = uVar16;
              if (uVar24 <= uVar16) {
                uVar15 = uVar24;
              }
              uVar10 = ((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                         (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18) << uVar10) >> iVar22;
              iVar14 = uVar10 * 3;
              pcVar21 = local_328 + iVar14;
              if (uVar30 == uVar10) {
                pcVar21 = (char *)((int)puVar28 + iVar19);
                uVar5 = *(undefined2 *)((int)puVar28 + iVar19);
              }
              else {
                uVar5 = *(undefined2 *)(local_328 + iVar14);
              }
              puVar18 = (undefined2 *)((int)puVar28 + 3);
              cVar17 = pcVar21[2];
              *puVar28 = uVar5;
              *(char *)(puVar28 + 1) = cVar17;
              puVar28 = puVar18;
            } while (puVar29 != puVar18);
          }
          iVar33 = iVar33 + 1;
          puVar29 = (undefined2 *)((int)puVar29 + iVar31);
          iVar19 = iVar19 - iVar31;
        } while (iVar23 != iVar33);
        return 0;
      }
      pbVar25 = (byte *)((int)puVar27 + uVar24 + 1);
      iVar26 = *(byte *)((int)puVar27 + uVar24) + 1;
      uVar24 = iVar8 + 0xf >> 3 & 0xfffffffe;
      iVar31 = iVar23 + 0xf >> 4;
      if (0 < iVar31) {
        iVar19 = iVar8 + 0xf >> 4;
        iVar33 = uVar24 + iVar19 * 2;
        iVar22 = 0;
        iVar32 = 0;
        local_358 = 0;
        local_348 = 0;
        do {
          if (0 < iVar19) {
            iVar14 = uVar24 + local_358;
            do {
              if (iVar32 == 0) {
                iVar32 = 7;
                if (param_4 <= pbVar25) {
                  return 0xbebbb1b7;
                }
                local_354 = (uint)*pbVar25;
                pbVar25 = pbVar25 + 1;
              }
              else {
                iVar32 = iVar32 + -1;
              }
              uVar15 = local_354 & 1;
              iVar6 = iVar14 - uVar24;
              iVar22 = iVar22 + uVar15;
              local_354 = (int)local_354 >> 1;
              uVar3 = (undefined1)uVar15;
              if (iVar26 < iVar22) {
                return 0xbebbb1b7;
              }
              *(undefined1 *)(*(int *)(param_1 + 0x4b0) + iVar14 + 1) = uVar3;
              *(undefined1 *)(*(int *)(param_1 + 0x4b0) + iVar14) = uVar3;
              iVar9 = *(int *)(param_1 + 0x4b0) + iVar14;
              iVar14 = iVar14 + 2;
              *(undefined1 *)(iVar9 + (1 - uVar24)) = uVar3;
              *(undefined1 *)(*(int *)(param_1 + 0x4b0) + iVar6) = uVar3;
            } while (iVar14 != iVar33);
          }
          iVar33 = iVar33 + uVar24 * 2;
          local_358 = local_358 + uVar24 * 2;
          local_348 = local_348 + 1;
        } while (local_348 != iVar31);
      }
      memset(*(void **)(param_1 + 0x49c),0,*(int *)(param_1 + 0x4a0) * iVar23);
      FUN_00103574(param_1,iVar8,iVar23,pbVar25,(int)param_4 - (int)pbVar25,
                   *(undefined4 *)(param_1 + 0x49c),*(undefined4 *)(param_1 + 0x4a0),
                   *(undefined4 *)(param_1 + 0x4b0),uVar24,iVar26 * 4);
      iVar22 = *(int *)(param_1 + 0x4ac);
      iVar26 = *(int *)(param_1 + 0x48c);
      puVar28 = *(undefined2 **)(param_1 + 0x49c);
      uVar24 = local_32c * 8;
      iVar31 = *(int *)(param_1 + 0x4a0);
      if (0x7ffffff7 < uVar24 || iVar22 == 0) {
        uVar24 = 0;
        iVar22 = 0;
      }
      uVar24 = uVar24 + 8;
      if (local_350 < 3) {
        iVar32 = 1;
        iVar19 = 0x1f;
      }
      else if (local_350 < 5) {
        iVar32 = 2;
        iVar19 = 0x1e;
      }
      else if (local_350 < 0x11) {
        iVar32 = 4;
        iVar19 = 0x1c;
      }
      else {
        iVar32 = 8;
        iVar19 = 0x18;
      }
      if (iVar23 < 1) {
        return 0;
      }
      uVar15 = 0;
      iVar33 = 0;
      puVar29 = (undefined2 *)(iVar8 * 3 + (int)puVar29);
      do {
        uVar10 = uVar15 & 7;
        uVar16 = uVar15 + 8;
        uVar20 = *(uint *)(iVar22 + (uVar15 >> 3));
        uVar15 = uVar16;
        if (uVar24 <= uVar16) {
          uVar15 = uVar24;
        }
        if ((((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
              uVar20 >> 0x18) << uVar10) >> 0x18 == 0) && (0 < iVar8)) {
          puVar18 = puVar28;
          puVar11 = (undefined2 *)(iVar8 * -3 + (int)puVar29);
          do {
            uVar20 = uVar15 & 7;
            uVar10 = uVar15 + iVar32;
            puVar12 = (undefined2 *)((int)puVar11 + 3);
            uVar16 = *(uint *)(iVar22 + (uVar15 >> 3));
            uVar15 = uVar10;
            if (uVar24 <= uVar10) {
              uVar15 = uVar24;
            }
            uVar10 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8
                      | uVar16 >> 0x18) << uVar20) >> iVar19;
            iVar14 = uVar10 * 3;
            if (uVar30 == uVar10) {
              uVar5 = *puVar18;
              cVar17 = *(char *)(puVar18 + 1);
            }
            else {
              uVar5 = *(undefined2 *)(local_328 + iVar14);
              cVar17 = local_328[iVar14 + 2];
            }
            *puVar11 = uVar5;
            *(char *)(puVar11 + 1) = cVar17;
            puVar18 = (undefined2 *)((int)puVar18 + 3);
            puVar11 = puVar12;
          } while (puVar12 != puVar29);
        }
        iVar33 = iVar33 + 1;
        puVar28 = (undefined2 *)((int)puVar28 + iVar31);
        puVar29 = (undefined2 *)((int)puVar29 + iVar26);
      } while (iVar23 != iVar33);
      return 0;
    }
  }
  return 0xbebbb1b7;
}
