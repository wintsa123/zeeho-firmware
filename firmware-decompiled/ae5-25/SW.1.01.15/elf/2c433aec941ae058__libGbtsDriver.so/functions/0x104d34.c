// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00104d34
// 地址：0x104d34
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00104d34(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  uint local_38 [3];
  undefined *local_2c;
  uint local_28;
  uint local_24;
  char local_20 [8];
  undefined *local_18;

  local_2c = &DAT_00111206;
  local_18 = &DAT_00111206;
  local_38[0] = 0;
  local_38[1] = 0;
  uVar4 = 0;
  local_38[2] = 0;
  do {
    iVar7 = uVar4 * 6;
    pbVar8 = (byte *)(iVar7 + 0x1d68c);
    for (uVar9 = uVar4 + 1; uVar9 = uVar9 & 0xff, uVar9 < 3; uVar9 = uVar9 + 1) {
      iVar5 = uVar9 * 6;
      if ((*(short *)(iVar7 + 0x1d690) != 0) && (*(short *)(iVar5 + 0x1d690) != 0)) {
        uVar12 = (uint)*pbVar8;
        bVar3 = *(byte *)(iVar5 + 0x1d68c);
        uVar10 = (uint)bVar3;
        if ((uVar10 < uVar12) || (*(byte *)(iVar7 + 0x1d68d) < *(byte *)(iVar5 + 0x1d68d))) {
          if ((uVar10 <= uVar12) && (*(byte *)(iVar7 + 0x1d68d) <= *(byte *)(iVar5 + 0x1d68d))) {
            *(undefined2 *)(iVar7 + 0x1d690) = 0;
            break;
          }
          if ((uVar12 < uVar10) && (uVar13 = (uint)*(byte *)(iVar7 + 0x1d68d), uVar10 <= uVar13)) {
            bVar6 = *(byte *)(iVar5 + 0x1d68d);
            if (uVar13 < bVar6) {
              if (((bVar6 - uVar12) + 1 & 0xff) < 0x1e) {
                *(byte *)(iVar7 + 0x1d68d) = bVar6;
                *(undefined2 *)(iVar5 + 0x1d690) = 0;
              }
              else {
                cVar11 = (char)(uVar13 + uVar10 >> 1);
                *(char *)(iVar7 + 0x1d68d) = cVar11;
                *(byte *)(iVar5 + 0x1d68c) = cVar11 + 1;
              }
              goto LAB_00104df2;
            }
          }
          if (((uVar10 < uVar12) && (uVar13 = (uint)*(byte *)(iVar5 + 0x1d68d), uVar12 <= uVar13))
             && (uVar13 < *(byte *)(iVar7 + 0x1d68d))) {
            if (((*(byte *)(iVar7 + 0x1d68d) - uVar10) + 1 & 0xff) < 0x1e) {
              *pbVar8 = bVar3;
              *(undefined2 *)(iVar5 + 0x1d690) = 0;
            }
            else {
              cVar11 = (char)(uVar12 + uVar13 >> 1);
              *(char *)(iVar5 + 0x1d68d) = cVar11;
              *pbVar8 = cVar11 + 1;
            }
          }
        }
        else {
          *(undefined2 *)(iVar5 + 0x1d690) = 0;
        }
      }
LAB_00104df2:
    }
    uVar4 = uVar4 + 1 & 0xff;
    if (1 < uVar4) {
      bVar3 = 0x4f;
      uVar4 = 0;
      cVar11 = 'O';
      local_28 = (uint)DAT_00000225;
      local_24 = (uint)DAT_00000226;
      do {
        iVar7 = (int)uVar4 >> 5;
        uVar9 = uVar4 & 0x1f;
        if (((*(uint *)(iVar7 * 4 + 0x1d460) >> uVar9 & 1) == 0) ||
           (((DAT_0000102d != '\0' || ((int)((uint)DAT_100bde2a << 0x19) < 0)) &&
            ((DAT_00000224 == uVar4 || ((local_28 == uVar4 || (local_24 == uVar4)))))))) {
          bVar3 = bVar3 - 1;
          local_38[iVar7] = local_38[iVar7] & ~(1 << uVar9);
        }
        else {
          local_38[iVar7] = local_38[iVar7] | 1 << uVar9;
        }
        uVar4 = uVar4 + 1;
        cVar11 = cVar11 + -1;
      } while (cVar11 != '\0');
      uVar4 = 0;
      do {
        iVar7 = uVar4 * 6;
        if (*(short *)(iVar7 + 0x1d690) != 0) {
          uVar9 = (uint)*(byte *)(iVar7 + 0x1d68c);
          if (uVar9 <= *(byte *)(iVar7 + 0x1d68d)) {
            iVar5 = 0;
            uVar10 = (*(byte *)(iVar7 + 0x1d68d) - uVar9) + 1 & 0xff;
            do {
              if ((local_38[(int)(uVar9 + iVar5) >> 5] >> (uVar9 + iVar5 & 0x1f) & 1) != 0) {
                bVar3 = bVar3 - 1;
              }
              iVar5 = iVar5 + 1;
              uVar10 = uVar10 - 1 & 0xff;
            } while (uVar10 != 0);
          }
        }
        uVar4 = uVar4 + 1 & 0xff;
      } while (uVar4 < 3);
      if (bVar3 < 0x14) {
        uVar4 = 0;
        local_20[0] = '\0';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        do {
          local_20[uVar4 + 4] = -1;
          cVar11 = '\x7f';
          uVar9 = 0;
          do {
            if (((*(short *)(uVar9 * 6 + 0x1d690) != 0) &&
                (cVar2 = *(char *)(uVar9 * 6 + 0x1d68e), cVar2 < cVar11)) &&
               (local_20[uVar9] == '\0')) {
              local_20[uVar4 + 4] = (char)uVar9;
              cVar11 = cVar2;
            }
            uVar9 = uVar9 + 1 & 0xff;
          } while (uVar9 < 3);
          if ((byte)local_20[uVar4 + 4] != 0xff) {
            local_20[(byte)local_20[uVar4 + 4]] = '\x01';
          }
          uVar4 = uVar4 + 1 & 0xff;
        } while (uVar4 < 3);
        for (bVar6 = 0; (bVar3 < 0x14 && (bVar6 < 3)); bVar6 = bVar6 + 1) {
          uVar4 = 0;
          do {
            if ((byte)local_20[uVar4 + 4] < 3) {
              iVar7 = (uint)(byte)local_20[uVar4 + 4] * 6;
              bVar1 = *(byte *)(iVar7 + 0x1d68d);
              uVar9 = ((uint)bVar1 - (uint)*(byte *)(iVar7 + 0x1d68c)) + 1 & 0xff;
              if (0xf < uVar9) {
                *(byte *)(iVar7 + 0x1d68d) = bVar1 - 1;
                if ((local_38[bVar1 >> 5] >> (bVar1 & 0x1f) & 1) != 0) {
                  bVar3 = bVar3 + 1;
                }
                if ((0xf < (uVar9 - 1 & 0xff)) && (bVar3 < 0x14)) {
                  bVar1 = *(byte *)(iVar7 + 0x1d68c);
                  *(byte *)(iVar7 + 0x1d68c) = bVar1 + 1;
                  if ((local_38[bVar1 >> 5] >> (bVar1 & 0x1f) & 1) != 0) {
                    bVar3 = bVar3 + 1;
                  }
                }
              }
            }
            uVar4 = uVar4 + 1 & 0xff;
          } while (uVar4 < 3);
        }
      }
      if (local_18 != local_2c) {
        thunk_EXT_FUN_10000fc2();
      }
      return;
    }
  } while( true );
}
