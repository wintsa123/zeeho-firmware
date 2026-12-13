// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00416a36
// 地址：0x416a36
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_00416a36(char *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  byte *pbVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined1 *local_a4;
  int local_a0;
  uint local_9c;
  undefined1 *local_98;
  int local_8c;
  uint local_88;
  int local_84;
  int local_78;
  int local_74;
  char acStack_70 [80];
  int local_20;
  char *local_18;

  local_a0 = _DAT_02bf0002;
  local_20 = _DAT_02bf0002;
  local_a4 = &DAT_a9a40001;
  local_18 = param_1;
  if (cRamd4e00001 < DAT_a9a4000f) {
    (*_DAT_70900001)(0,&DAT_0ca00000,1,0x85);
    thunk_EXT_FUN_b4031000();
  }
  thunk_EXT_FUN_b403100a(local_18,0xc);
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  thunk_EXT_FUN_b403100a(acStack_70,0xd4e00002,0x4f);
  local_b4 = (int)cRamd4e00001;
  local_8c = -0x56fbffff;
  if ((char)local_a4[0xe] <= local_b4) {
    local_98 = &DAT_05200001;
    do {
      local_9c = 0;
      local_88 = 0;
      cVar8 = (char)local_b4;
      if (local_a4[0x14] != '\0') {
        local_84 = (int)(char)(cVar8 + -2);
        do {
          iVar2 = local_88 * 4;
          local_74 = iVar2;
          if (acStack_70[iVar2 + -0x40] == '\0') {
            pbVar10 = (byte *)(acStack_70 + iVar2 + -0x40);
            pbVar10[0] = 0;
            pbVar10[1] = 0;
            pbVar10[2] = 0;
            pbVar10[3] = 0;
            iVar3 = (*_DAT_4894e031)(acStack_70,local_b4);
            if (iVar3 == 0) break;
            if ((*(ushort *)(local_8c + 10) & 1) != 0) {
              acStack_70[iVar2 + -0x3d] = cVar8;
              (*_DAT_02e70001)(0x2230000,1,0,&local_b0,0xc,0x2db0001,0);
            }
            bVar7 = 4;
            bVar14 = 0;
            for (uVar4 = (uint)(byte)acStack_70[iVar2 + -0x3f];
                uVar4 < (byte)acStack_70[iVar2 + -0x3e] + 1; uVar4 = uVar4 + 1 & 0xff) {
              if (acStack_70[uVar4] < local_b4) {
                bVar7 = bVar7 + 1;
              }
              else {
                if ((4 < bVar7) && (bVar14 < 3)) {
                  for (uVar13 = (uint)(byte)acStack_70[iVar2 + -0x3f]; uVar13 < uVar4;
                      uVar13 = uVar13 + 1 & 0xff) {
                    if (local_b4 <= acStack_70[uVar13]) {
                      *pbVar10 = *pbVar10 - 1;
                    }
                  }
                  if ((int)(uint)*pbVar10 < (int)((byte)local_a4[0x17] - 1)) {
                    *pbVar10 = 0;
                    break;
                  }
                  acStack_70[iVar2 + -0x3f] = (char)uVar4;
                }
                bVar7 = 0;
                bVar14 = bVar14 + 1;
              }
            }
            if ((*(ushort *)(local_8c + 10) & 1) != 0) {
              (*_DAT_18500000)(0x224,1,0,&local_b0,0xc,0xd4e00000,0);
            }
          }
          iVar2 = local_74;
          iVar3 = (uint)(byte)acStack_70[local_74 + -0x3e] -
                  (uint)(byte)acStack_70[local_74 + -0x3f];
          if (((byte)acStack_70[local_74 + -0x3e] < 0xb) || ((iVar3 + 1U & 0xff) < 10)) {
            local_78 = local_84;
            if (iVar3 + 2 < 0x3b) {
              iVar3 = (uint)(byte)acStack_70[local_74 + -0x40] * 100;
              do {
                bVar7 = acStack_70[iVar2 + -0x3e];
                uVar15 = (uint)bVar7;
                uVar13 = (uint)(byte)acStack_70[iVar2 + -0x3f];
                bVar1 = false;
                uVar4 = thunk_EXT_FUN_b403100a(iVar3,(uVar15 - uVar13) + 1 & 0xff);
                if (uVar4 < 0x41) break;
                if ((uVar13 - 1 < 0x4f) && (local_78 < *(char *)(uVar13 + 0x48980001))) {
                  bVar1 = true;
                  acStack_70[iVar2 + -0x3f] = (char)(uVar13 - 1);
                }
                if ((uVar15 < 0x4e) && (local_78 < (char)local_98[uVar15])) {
                  acStack_70[iVar2 + -0x3e] = bVar7 + 1;
                }
                else if (!bVar1) break;
              } while ((int)(((uint)(byte)acStack_70[iVar2 + -0x3e] -
                             (uint)(byte)acStack_70[iVar2 + -0x3f]) + 2) < 0x3b);
            }
          }
          else {
            (*_DAT_02250001)(acStack_70 + local_74 + -0x40,local_84);
          }
          if ((*(ushort *)(local_8c + 10) & 1) != 0) {
            (*_DAT_18500000)(&DAT_48740000,1,0,&local_b0,0xc,0x304,0);
          }
          uVar4 = ((uint)(byte)acStack_70[iVar2 + -0x3e] - (uint)(byte)acStack_70[iVar2 + -0x3f]) +
                  1 & 0xff;
          thunk_EXT_FUN_b403100a(acStack_70 + (byte)acStack_70[iVar2 + -0x3f],uVar4,0x81);
          uVar4 = local_9c + uVar4;
          if (0x3a < uVar4) goto LAB_00416cb4;
          local_9c = uVar4 & 0xff;
          local_88 = local_88 + 1 & 0xff;
        } while (local_88 < (byte)local_a4[0x14]);
      }
      if (local_b4 - (char)local_a4[0xe] == 1) {
        cVar8 = cVar8 + '\x01';
      }
      local_b4 = (int)(char)(cVar8 + -2);
    } while ((char)local_a4[0xe] <= local_b4);
  }
LAB_00416cb4:
  uVar4 = 0;
  if (0 < (int)((byte)local_a4[0x14] - 1)) {
    do {
      iVar2 = uVar4 * 4;
      uVar13 = uVar4 + 1 & 0xff;
      if (uVar13 < (byte)local_a4[0x14]) {
        do {
          iVar3 = uVar13 * 4;
          pcVar5 = acStack_70 + iVar3 + -0x40;
          if ((acStack_70[iVar2 + -0x40] != '\0') && (*pcVar5 != '\0')) {
            uVar12 = (uint)(byte)acStack_70[iVar2 + -0x3f];
            uVar15 = (uint)(byte)acStack_70[iVar3 + -0x3f];
            if ((uVar15 < uVar12) ||
               ((byte)acStack_70[iVar2 + -0x3e] < (byte)acStack_70[iVar3 + -0x3e])) {
              if ((uVar15 <= uVar12) &&
                 ((byte)acStack_70[iVar2 + -0x3e] <= (byte)acStack_70[iVar3 + -0x3e])) {
                acStack_70[iVar2 + -0x40] = '\0';
                break;
              }
              if ((uVar12 < uVar15) &&
                 (uVar17 = (uint)(byte)acStack_70[iVar2 + -0x3e], uVar15 <= uVar17)) {
                bVar7 = acStack_70[iVar3 + -0x3e];
                if (uVar17 < bVar7) {
                  if (((bVar7 - uVar12) + 1 & 0xff) < 0x1e) {
                    acStack_70[iVar2 + -0x3e] = bVar7;
                    *pcVar5 = '\0';
                  }
                  else {
                    cVar8 = (char)(uVar17 + uVar15 >> 1);
                    acStack_70[iVar2 + -0x3e] = cVar8;
                    acStack_70[iVar3 + -0x3f] = cVar8 + '\x01';
                  }
                  goto LAB_00416d66;
                }
              }
              if (((uVar15 < uVar12) &&
                  (uVar17 = (uint)(byte)acStack_70[iVar3 + -0x3e], uVar12 <= uVar17)) &&
                 (uVar17 < (byte)acStack_70[iVar2 + -0x3e])) {
                if ((((byte)acStack_70[iVar2 + -0x3e] - uVar15) + 1 & 0xff) < 0x1e) {
                  acStack_70[iVar2 + -0x3f] = acStack_70[iVar3 + -0x3f];
                  *pcVar5 = '\0';
                }
                else {
                  cVar8 = (char)(uVar12 + uVar17 >> 1);
                  acStack_70[iVar3 + -0x3e] = cVar8;
                  acStack_70[iVar2 + -0x3f] = cVar8 + '\x01';
                }
              }
            }
            else {
              *pcVar5 = '\0';
            }
          }
LAB_00416d66:
          uVar13 = uVar13 + 1 & 0xff;
        } while (uVar13 < (byte)local_a4[0x14]);
      }
      uVar4 = uVar4 + 1 & 0xff;
    } while ((int)uVar4 < (int)((byte)local_a4[0x14] - 1));
  }
  thunk_EXT_FUN_b403100a(local_18,&local_b0,0xc);
  cVar8 = '\0';
  uVar4 = (uint)(byte)local_a4[0x14];
  if (uVar4 != 0) {
    pcVar5 = local_18;
    do {
      if (*pcVar5 != '\0') {
        cVar8 = cVar8 + '\x01';
      }
      pcVar5 = pcVar5 + 4;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
    if (cVar8 != '\0') {
      (*_DAT_48740000)(local_18);
      thunk_EXT_FUN_b403100a(&DAT_487c0005,local_18,0xc);
      bVar7 = 0;
      uVar4 = (uint)(byte)local_a4[0x14];
      if (uVar4 != 0) {
        pcVar6 = local_18 + 2;
        pcVar11 = local_18 + 1;
        pcVar5 = local_18;
        uVar13 = uVar4;
        do {
          if (*pcVar5 != '\0') {
            cVar8 = cVar8 + '\x01';
            bVar7 = (*pcVar6 - *pcVar11) + bVar7 + 1;
          }
          pcVar5 = pcVar5 + 4;
          pcVar6 = pcVar6 + 4;
          pcVar11 = pcVar11 + 4;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
        if (0x3a < bVar7) goto LAB_00416e4a;
      }
      uVar13 = 0;
      if (uVar4 != 0) {
        do {
          iVar2 = uVar13 * 4;
          if (acStack_70[iVar2 + -0x40] != '\0') {
            iVar3 = (int)(char)(local_18[iVar2 + 1] + -1);
            iVar9 = (int)(char)(local_18[iVar2 + 2] + '\x01');
            if (iVar3 < 0) {
              iVar3 = 0;
            }
            if (0x4e < iVar9) {
              iVar9 = 0x4e;
            }
            iVar16 = iVar9 - iVar3;
            while( true ) {
              if (iVar16 + 1 < 0x3c) break;
              iVar3 = (int)(char)((char)iVar3 + '\x01');
              iVar9 = (int)(char)((char)iVar9 + -1);
              iVar16 = iVar9 - iVar3;
            }
            local_18[iVar2 + 1] = (char)iVar3;
            local_18[iVar2 + 2] = (char)iVar9;
          }
          uVar13 = uVar13 + 1 & 0xff;
        } while (uVar13 < (byte)local_a4[0x14]);
      }
    }
  }
LAB_00416e4a:
  (*_DAT_487c0005)(local_18);
  FUN_00416252();
  if ((*(ushort *)(local_8c + 10) & 1) != 0) {
    thunk_EXT_FUN_b403100a(0x82a00001,0x82a00001,0x12);
    (*_DAT_18500000)(0x82b20000,1,0,&DAT_487c0005,0x1e,0x2110000,0);
  }
  if (local_20 != local_a0) {
    thunk_EXT_FUN_b4031000();
  }
  return cVar8;
}
