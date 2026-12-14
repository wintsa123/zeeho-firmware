// 功能：QCA6125 补丁 0x3fe98，检查统计样本数，初始化输出工作区，分析候选范围并以编号 0x211 报告 30 字节结果。
// 名称：FUN_00105518
// 地址：0x105518
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3fe98 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_00105518(char *param_1)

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
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  int iStack_a0;
  uint uStack_9c;
  int iStack_98;
  int iStack_8c;
  uint uStack_88;
  int iStack_84;
  int iStack_78;
  int iStack_74;
  char acStack_70 [80];
  int iStack_20;
  char *pcStack_18;

  pcVar5 = _DAT_0003ff28;
  iStack_a0 = *_DAT_0003ff38;
  iStack_a4 = _DAT_0003ff20;
  iStack_20 = iStack_a0;
  pcStack_18 = param_1;
  if (*_DAT_0003ff28 < *(char *)(_DAT_0003ff20 + 0xe)) {
    (*(code *)*_DAT_0003ff40)(0,_DAT_0003ff3c,1,0x85);
    func_0x000553f8();
  }
  func_0x000554e8(pcStack_18,0xc);
  uStack_b0 = 0;
  uStack_ac = 0;
  uStack_a8 = 0;
  func_0x00055434(acStack_70,pcVar5 + 1,0x4f);
  iStack_b4 = (int)*pcVar5;
  iStack_8c = _DAT_0003ff44;
  if (*(char *)(iStack_a4 + 0xe) <= iStack_b4) {
    iStack_98 = _DAT_0003ff34;
    do {
      uStack_9c = 0;
      uStack_88 = 0;
      cVar8 = (char)iStack_b4;
      if (*(char *)(iStack_a4 + 0x14) != '\0') {
        iStack_84 = (int)(char)(cVar8 + -2);
        do {
          iVar2 = uStack_88 * 4;
          iStack_74 = iVar2;
          if (acStack_70[iVar2 + -0x40] == '\0') {
            pbVar10 = (byte *)(acStack_70 + iVar2 + -0x40);
            pbVar10[0] = 0;
            pbVar10[1] = 0;
            pbVar10[2] = 0;
            pbVar10[3] = 0;
            iVar3 = (*(code *)*_DAT_0004035c)(acStack_70,iStack_b4);
            if (iVar3 == 0) break;
            if ((*(ushort *)(iStack_8c + 10) & 1) != 0) {
              acStack_70[iVar2 + -0x3d] = cVar8;
              (*(code *)*_DAT_00040368)(_DAT_00040364,1,0,&uStack_b0,0xc,_DAT_00040360,0);
            }
            bVar7 = 4;
            bVar14 = 0;
            for (uVar4 = (uint)(byte)acStack_70[iVar2 + -0x3f];
                uVar4 < (byte)acStack_70[iVar2 + -0x3e] + 1; uVar4 = uVar4 + 1 & 0xff) {
              if (acStack_70[uVar4] < iStack_b4) {
                bVar7 = bVar7 + 1;
              }
              else {
                if ((4 < bVar7) && (bVar14 < 3)) {
                  for (uVar13 = (uint)(byte)acStack_70[iVar2 + -0x3f]; uVar13 < uVar4;
                      uVar13 = uVar13 + 1 & 0xff) {
                    if (iStack_b4 <= acStack_70[uVar13]) {
                      *pbVar10 = *pbVar10 - 1;
                    }
                  }
                  if ((int)(uint)*pbVar10 < (int)(*(byte *)(iStack_a4 + 0x17) - 1)) {
                    *pbVar10 = 0;
                    break;
                  }
                  acStack_70[iVar2 + -0x3f] = (char)uVar4;
                }
                bVar7 = 0;
                bVar14 = bVar14 + 1;
              }
            }
            if ((*(ushort *)(iStack_8c + 10) & 1) != 0) {
              (*(code *)*_DAT_00040368)(0x224,1,0,&uStack_b0,0xc,_DAT_0004036c,0);
            }
          }
          iVar2 = iStack_74;
          iVar3 = (uint)(byte)acStack_70[iStack_74 + -0x3e] -
                  (uint)(byte)acStack_70[iStack_74 + -0x3f];
          if (((byte)acStack_70[iStack_74 + -0x3e] < 0xb) || ((iVar3 + 1U & 0xff) < 10)) {
            iStack_78 = iStack_84;
            if (iVar3 + 2 < 0x3b) {
              iVar3 = (uint)(byte)acStack_70[iStack_74 + -0x40] * 100;
              do {
                bVar7 = acStack_70[iVar2 + -0x3e];
                uVar15 = (uint)bVar7;
                uVar13 = (uint)(byte)acStack_70[iVar2 + -0x3f];
                bVar1 = false;
                uVar4 = func_0x00055404(iVar3,(uVar15 - uVar13) + 1 & 0xff);
                if (uVar4 < 0x41) break;
                if ((uVar13 - 1 < 0x4f) && (iStack_78 < *(char *)(_DAT_00040370 + uVar13))) {
                  bVar1 = true;
                  acStack_70[iVar2 + -0x3f] = (char)(uVar13 - 1);
                }
                if ((uVar15 < 0x4e) && (iStack_78 < *(char *)(uVar15 + iStack_98))) {
                  acStack_70[iVar2 + -0x3e] = bVar7 + 1;
                }
                else if (!bVar1) break;
              } while ((int)(((uint)(byte)acStack_70[iVar2 + -0x3e] -
                             (uint)(byte)acStack_70[iVar2 + -0x3f]) + 2) < 0x3b);
            }
          }
          else {
            (*(code *)*_DAT_00040374)(acStack_70 + iStack_74 + -0x40,iStack_84);
          }
          if ((*(ushort *)(iStack_8c + 10) & 1) != 0) {
            (*(code *)*_DAT_00040368)(_DAT_00040378,1,0,&uStack_b0,0xc,0x304,0);
          }
          uVar4 = ((uint)(byte)acStack_70[iVar2 + -0x3e] - (uint)(byte)acStack_70[iVar2 + -0x3f]) +
                  1 & 0xff;
          func_0x000559ec(acStack_70 + (byte)acStack_70[iVar2 + -0x3f],uVar4,0x81);
          uVar4 = uStack_9c + uVar4;
          if (0x3a < uVar4) goto LAB_00040116;
          uStack_9c = uVar4 & 0xff;
          uStack_88 = uStack_88 + 1 & 0xff;
        } while (uStack_88 < *(byte *)(iStack_a4 + 0x14));
      }
      if (iStack_b4 - *(char *)(iStack_a4 + 0xe) == 1) {
        cVar8 = cVar8 + '\x01';
      }
      iStack_b4 = (int)(char)(cVar8 + -2);
    } while (*(char *)(iStack_a4 + 0xe) <= iStack_b4);
  }
LAB_00040116:
  uVar4 = 0;
  if (0 < (int)(*(byte *)(iStack_a4 + 0x14) - 1)) {
    do {
      iVar2 = uVar4 * 4;
      uVar13 = uVar4 + 1 & 0xff;
      if (uVar13 < *(byte *)(iStack_a4 + 0x14)) {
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
                  goto LAB_000401c8;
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
LAB_000401c8:
          uVar13 = uVar13 + 1 & 0xff;
        } while (uVar13 < *(byte *)(iStack_a4 + 0x14));
      }
      uVar4 = uVar4 + 1 & 0xff;
    } while ((int)uVar4 < (int)(*(byte *)(iStack_a4 + 0x14) - 1));
  }
  func_0x00055434(pcStack_18,&uStack_b0,0xc);
  cVar8 = '\0';
  uVar4 = (uint)*(byte *)(iStack_a4 + 0x14);
  if (uVar4 != 0) {
    pcVar5 = pcStack_18;
    do {
      if (*pcVar5 != '\0') {
        cVar8 = cVar8 + '\x01';
      }
      pcVar5 = pcVar5 + 4;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
    if (cVar8 != '\0') {
      (*(code *)*_DAT_0004037c)(pcStack_18);
      func_0x00055434(_DAT_00040380,pcStack_18,0xc);
      bVar7 = 0;
      uVar4 = (uint)*(byte *)(iStack_a4 + 0x14);
      if (uVar4 != 0) {
        pcVar6 = pcStack_18 + 2;
        pcVar11 = pcStack_18 + 1;
        pcVar5 = pcStack_18;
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
        if (0x3a < bVar7) goto LAB_000402ac;
      }
      uVar13 = 0;
      if (uVar4 != 0) {
        do {
          iVar2 = uVar13 * 4;
          if (acStack_70[iVar2 + -0x40] != '\0') {
            iVar3 = (int)(char)(pcStack_18[iVar2 + 1] + -1);
            iVar9 = (int)(char)(pcStack_18[iVar2 + 2] + '\x01');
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
            pcStack_18[iVar2 + 1] = (char)iVar3;
            pcStack_18[iVar2 + 2] = (char)iVar9;
          }
          uVar13 = uVar13 + 1 & 0xff;
        } while (uVar13 < *(byte *)(iStack_a4 + 0x14));
      }
    }
  }
LAB_000402ac:
  (*(code *)*_DAT_00040384)(pcStack_18);
  FUN_00104d34();
  if ((*(ushort *)(iStack_8c + 10) & 1) != 0) {
    func_0x00055434(_DAT_0004038c,_DAT_00040388,0x12);
    (*(code *)*_DAT_00040368)(_DAT_00040394,1,0,_DAT_00040380,0x1e,_DAT_00040390,0);
  }
  if (iStack_20 != iStack_a0) {
    func_0x00055410();
  }
  return cVar8;
}
