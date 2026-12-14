// 功能：QCA6125 补丁 0x3f6b4，逐对检查 0x1d68c 起的三条六字节范围记录，跳过无效项，按比较结果合并状态。
// 名称：FUN_00104d34
// 地址：0x104d34
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3f6b4 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00104d34(void)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte bVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  char cVar9;
  uint uVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  uint auStack_38 [6];
  char acStack_20 [8];
  int iStack_18;

  iVar8 = _DAT_0003fab8;
  auStack_38[3] = *_DAT_0003fab4;
  iStack_18 = *_DAT_0003fab4;
  auStack_38[0] = 0;
  auStack_38[1] = 0;
  uVar3 = 0;
  auStack_38[2] = 0;
  do {
    pbVar6 = (byte *)(uVar3 * 6 + iVar8);
    for (uVar7 = uVar3 + 1; uVar7 = uVar7 & 0xff, uVar7 < 3; uVar7 = uVar7 + 1) {
      pbVar4 = (byte *)(uVar7 * 6 + iVar8);
      if ((*(short *)(pbVar6 + 4) != 0) && (*(short *)(pbVar4 + 4) != 0)) {
        uVar12 = (uint)*pbVar6;
        uVar10 = (uint)*pbVar4;
        if ((uVar10 < uVar12) || (pbVar6[1] < pbVar4[1])) {
          if ((uVar10 <= uVar12) && (pbVar6[1] <= pbVar4[1])) {
            pbVar6[4] = 0;
            pbVar6[5] = 0;
            break;
          }
          if ((uVar12 < uVar10) && (uVar13 = (uint)pbVar6[1], uVar10 <= uVar13)) {
            bVar5 = pbVar4[1];
            if (uVar13 < bVar5) {
              if (((bVar5 - uVar12) + 1 & 0xff) < 0x1e) {
                pbVar6[1] = bVar5;
                pbVar4[4] = 0;
                pbVar4[5] = 0;
              }
              else {
                bVar5 = (byte)(uVar13 + uVar10 >> 1);
                pbVar6[1] = bVar5;
                *pbVar4 = bVar5 + 1;
              }
              goto LAB_0003f772;
            }
          }
          if (((uVar10 < uVar12) && (uVar13 = (uint)pbVar4[1], uVar12 <= uVar13)) &&
             (uVar13 < pbVar6[1])) {
            if (((pbVar6[1] - uVar10) + 1 & 0xff) < 0x1e) {
              *pbVar6 = *pbVar4;
              pbVar4[4] = 0;
              pbVar4[5] = 0;
            }
            else {
              bVar5 = (byte)(uVar12 + uVar13 >> 1);
              pbVar4[1] = bVar5;
              *pbVar6 = bVar5 + 1;
            }
          }
        }
        else {
          pbVar4[4] = 0;
          pbVar4[5] = 0;
        }
      }
LAB_0003f772:
    }
    uVar3 = uVar3 + 1 & 0xff;
    if (1 < uVar3) {
      bVar2 = 0x4f;
      cVar11 = *(char *)(_DAT_0003fabc + 1);
      uVar3 = 0;
      cVar9 = 'O';
      bVar5 = *_DAT_0003fac0;
      auStack_38[4] = (uint)_DAT_0003fac0[1];
      auStack_38[5] = (uint)_DAT_0003fac0[2];
      do {
        iVar8 = (int)uVar3 >> 5;
        uVar7 = uVar3 & 0x1f;
        if (((*(uint *)(_DAT_0003fac4 + iVar8 * 4) >> uVar7 & 1) == 0) ||
           (((cVar11 != '\0' || ((int)((uint)*_DAT_0003fac8 << 0x19) < 0)) &&
            ((bVar5 == uVar3 || ((auStack_38[4] == uVar3 || (auStack_38[5] == uVar3)))))))) {
          bVar2 = bVar2 - 1;
          auStack_38[iVar8] = auStack_38[iVar8] & ~(1 << uVar7);
        }
        else {
          auStack_38[iVar8] = auStack_38[iVar8] | 1 << uVar7;
        }
        uVar3 = uVar3 + 1;
        cVar9 = cVar9 + -1;
      } while (cVar9 != '\0');
      uVar3 = 0;
      do {
        iVar8 = uVar3 * 6 + _DAT_0003fab8;
        if (*(short *)(iVar8 + 4) != 0) {
          uVar10 = (uint)*(byte *)(_DAT_0003fab8 + uVar3 * 6);
          uVar7 = (uint)*(byte *)(iVar8 + 1);
          if (uVar10 <= uVar7) {
            iVar8 = 0;
            uVar7 = (uVar7 - uVar10) + 1 & 0xff;
            do {
              if ((auStack_38[(int)(uVar10 + iVar8) >> 5] >> (uVar10 + iVar8 & 0x1f) & 1) != 0) {
                bVar2 = bVar2 - 1;
              }
              iVar8 = iVar8 + 1;
              uVar7 = uVar7 - 1 & 0xff;
            } while (uVar7 != 0);
          }
        }
        uVar3 = uVar3 + 1 & 0xff;
      } while (uVar3 < 3);
      if (bVar2 < 0x14) {
        uVar3 = 0;
        acStack_20[0] = '\0';
        acStack_20[1] = '\0';
        acStack_20[2] = '\0';
        acStack_20[3] = '\0';
        do {
          acStack_20[uVar3 + 4] = -1;
          cVar11 = '\x7f';
          uVar7 = 0;
          do {
            iVar8 = uVar7 * 6 + _DAT_0003fab8;
            if (((*(short *)(iVar8 + 4) != 0) && (cVar9 = *(char *)(iVar8 + 2), cVar9 < cVar11)) &&
               (acStack_20[uVar7] == '\0')) {
              acStack_20[uVar3 + 4] = (char)uVar7;
              cVar11 = cVar9;
            }
            uVar7 = uVar7 + 1 & 0xff;
          } while (uVar7 < 3);
          if ((byte)acStack_20[uVar3 + 4] != 0xff) {
            acStack_20[(byte)acStack_20[uVar3 + 4]] = '\x01';
          }
          uVar3 = uVar3 + 1 & 0xff;
        } while (uVar3 < 3);
        for (bVar5 = 0; (bVar2 < 0x14 && (bVar5 < 3)); bVar5 = bVar5 + 1) {
          uVar3 = 0;
          do {
            if ((byte)acStack_20[uVar3 + 4] < 3) {
              iVar8 = (uint)(byte)acStack_20[uVar3 + 4] * 6;
              bVar1 = *(byte *)(iVar8 + _DAT_0003fab8 + 1);
              uVar7 = ((uint)bVar1 - (uint)*(byte *)(_DAT_0003fab8 + iVar8)) + 1 & 0xff;
              if (0xf < uVar7) {
                *(byte *)(iVar8 + _DAT_0003fab8 + 1) = bVar1 - 1;
                if ((auStack_38[bVar1 >> 5] >> (bVar1 & 0x1f) & 1) != 0) {
                  bVar2 = bVar2 + 1;
                }
                if ((0xf < (uVar7 - 1 & 0xff)) && (bVar2 < 0x14)) {
                  bVar1 = *(byte *)(_DAT_0003fab8 + iVar8);
                  *(byte *)(_DAT_0003fab8 + iVar8) = bVar1 + 1;
                  if ((auStack_38[bVar1 >> 5] >> (bVar1 & 0x1f) & 1) != 0) {
                    bVar2 = bVar2 + 1;
                  }
                }
              }
            }
            uVar3 = uVar3 + 1 & 0xff;
          } while (uVar3 < 3);
        }
      }
      if (iStack_18 != auStack_38[3]) {
        func_0x00055410();
      }
      return;
    }
  } while( true );
}
