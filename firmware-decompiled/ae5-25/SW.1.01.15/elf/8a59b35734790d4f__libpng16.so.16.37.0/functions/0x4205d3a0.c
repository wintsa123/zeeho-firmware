// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_4205d54c、LAB_4205d512，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4205d3a0
// 地址：0x4205d3a0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_4205d3a0(uint *param_1,int param_2,int param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  undefined1 *puVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  byte bVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  char *pcVar17;
  byte *pbVar18;
  int iVar19;
  bool bVar20;

  uVar15 = *param_1;
  if ((char)param_1[2] == '\0') {
    if (param_3 == 0) {
      bVar12 = *(byte *)((int)param_1 + 9);
      if (7 < bVar12) {
        return;
      }
      if (bVar12 != 2) {
        if (bVar12 == 4) {
          uVar13 = 0;
LAB_4205d54c:
          pbVar10 = (byte *)(param_2 + (uVar15 - 1 >> 1));
          if ((uVar15 & 1) == 0) {
            iVar9 = 0;
          }
          else {
            iVar9 = 4;
          }
          if (uVar15 != 0) {
            iVar19 = 1 - uVar15;
            pbVar18 = (byte *)(param_2 + uVar15);
            do {
              uVar16 = (int)(uint)*pbVar10 >> iVar9 & 0xf;
              pbVar18 = pbVar18 + -1;
              *pbVar18 = (byte)uVar16 | (byte)(uVar16 << 4);
              if (iVar9 == 0) {
                iVar9 = 4;
              }
              else {
                pbVar10 = pbVar10 + -1;
                iVar9 = 0;
              }
            } while ((byte *)(param_2 + (uVar15 - 1) + iVar19) != pbVar18);
            goto LAB_4205d512;
          }
          goto LAB_4205d4ba;
        }
        if (bVar12 != 1) {
          param_1[1] = uVar15;
          *(undefined1 *)((int)param_1 + 9) = 8;
          *(undefined1 *)((int)param_1 + 0xb) = 8;
          return;
        }
        uVar13 = 0;
LAB_4205d4ce:
        pbVar10 = (byte *)(param_2 + (uVar15 - 1 >> 3));
        uVar16 = ~(uVar15 + 7) & 7;
        if (uVar15 == 0) goto LAB_4205d4ba;
        iVar19 = 1 - uVar15;
        pcVar17 = (char *)(param_2 + uVar15);
        do {
          bVar12 = *pbVar10;
          bVar20 = uVar16 == 7;
          if (bVar20) {
            pbVar10 = pbVar10 + -1;
          }
          uVar14 = uVar16 & 0xff;
          uVar16 = uVar16 + 1;
          if (bVar20) {
            uVar16 = 0;
          }
          pcVar17 = pcVar17 + -1;
          *pcVar17 = (char)((((int)(uint)bVar12 >> uVar14) << 0x1f) >> 0x1f);
        } while ((char *)(param_2 + (uVar15 - 1) + iVar19) != pcVar17);
LAB_4205d512:
        param_1[1] = uVar15;
        *(undefined1 *)((int)param_1 + 9) = 8;
        *(undefined1 *)((int)param_1 + 0xb) = 8;
        if (param_3 == 0) {
          return;
        }
        goto LAB_4205d528;
      }
      uVar13 = 0;
LAB_4205d59e:
      pbVar10 = (byte *)(param_2 + (uVar15 - 1 >> 2));
      uVar16 = (~(uVar15 + 3) & 3) << 1;
      if (uVar15 != 0) {
        iVar19 = 1 - uVar15;
        pbVar18 = (byte *)(param_2 + uVar15);
        do {
          bVar12 = *pbVar10;
          bVar20 = uVar16 == 6;
          if (bVar20) {
            pbVar10 = pbVar10 + -1;
          }
          uVar14 = uVar16 & 0xff;
          uVar16 = uVar16 + 2;
          uVar14 = (int)(uint)bVar12 >> uVar14 & 3;
          if (bVar20) {
            uVar16 = 0;
          }
          pbVar18 = pbVar18 + -1;
          *pbVar18 = (byte)(uVar14 << 4) | (byte)(uVar14 << 2) | (byte)uVar14 | (byte)(uVar14 << 6);
        } while ((byte *)(param_2 + (uVar15 - 1) + iVar19) != pbVar18);
        goto LAB_4205d512;
      }
LAB_4205d4ba:
      *(undefined1 *)((int)param_1 + 9) = 8;
      *(undefined1 *)((int)param_1 + 0xb) = 8;
      param_1[1] = 0;
      if (param_3 == 0) {
        return;
      }
LAB_4205d4c8:
      bVar12 = *(byte *)((int)param_1 + 9);
LAB_4205d40c:
      bVar12 = bVar12 << 1;
      uVar7 = 4;
      uVar8 = 2;
LAB_4205d412:
      uVar14 = (uint)bVar12;
      *(undefined1 *)(param_1 + 2) = uVar7;
      *(undefined1 *)((int)param_1 + 10) = uVar8;
      *(byte *)((int)param_1 + 0xb) = bVar12;
      if (uVar14 < 8) {
        uVar15 = uVar15 * uVar14 + 7 >> 3;
        goto LAB_4205d424;
      }
    }
    else {
      bVar12 = *(byte *)((int)param_1 + 9);
      uVar13 = *(ushort *)(param_3 + 8);
      if (bVar12 < 8) {
        if (bVar12 == 2) {
          uVar13 = (uVar13 & 3) * 0x55;
          goto LAB_4205d59e;
        }
        if (bVar12 == 4) {
          uVar13 = (uVar13 & 0xf) * 0x11;
          goto LAB_4205d54c;
        }
        if (bVar12 == 1) {
          uVar13 = (uVar13 & 1) * 0xff;
          goto LAB_4205d4ce;
        }
        param_1[1] = uVar15;
        *(undefined1 *)((int)param_1 + 9) = 8;
        *(undefined1 *)((int)param_1 + 0xb) = 8;
LAB_4205d3d8:
        uVar13 = uVar13 & 0xff;
        if (uVar15 == 0) goto LAB_4205d4c8;
        iVar19 = 1 - uVar15;
LAB_4205d528:
        iVar9 = (uVar15 - 1) + param_2;
        pbVar10 = (byte *)(iVar9 + 1);
        pbVar18 = (byte *)(param_2 + uVar15 * 2);
        do {
          pbVar10 = pbVar10 + -1;
          if (*pbVar10 == uVar13) {
            bVar12 = 0;
          }
          else {
            bVar12 = 0xff;
          }
          pbVar18[-1] = bVar12;
          pbVar18[-2] = *pbVar10;
          pbVar18 = pbVar18 + -2;
        } while (pbVar10 != (byte *)(iVar19 + iVar9));
        bVar12 = *(byte *)((int)param_1 + 9);
        goto LAB_4205d40c;
      }
      if (bVar12 == 8) goto LAB_4205d3d8;
      if (bVar12 != 0x10) goto LAB_4205d40c;
      if (uVar15 != 0) {
        uVar16 = 0;
        puVar6 = (undefined1 *)(param_2 + param_1[1] * 2 + -3);
        iVar19 = (param_1[1] - 3) + param_2;
        do {
          if ((uVar13 >> 8 == (ushort)*(byte *)(iVar19 + 1)) &&
             ((ushort)*(byte *)(iVar19 + 2) == (uVar13 & 0xff))) {
            puVar6[2] = 0;
            puVar6[1] = 0;
          }
          else {
            puVar6[2] = 0xff;
            puVar6[1] = 0xff;
          }
          uVar16 = uVar16 + 1;
          *puVar6 = *(undefined1 *)(iVar19 + 2);
          puVar6[-1] = *(undefined1 *)(iVar19 + 1);
          puVar6 = puVar6 + -4;
          iVar19 = iVar19 + -2;
        } while (uVar15 != uVar16);
        goto LAB_4205d4c8;
      }
      uVar14 = 0x20;
      *(undefined1 *)(param_1 + 2) = 4;
      *(undefined2 *)((int)param_1 + 10) = 0x2002;
    }
  }
  else {
    if (param_3 == 0 || (char)param_1[2] != '\x02') {
      return;
    }
    uVar16 = (uint)*(byte *)((int)param_1 + 9);
    if (uVar16 == 8) {
      cVar1 = *(char *)(param_3 + 2);
      cVar2 = *(char *)(param_3 + 4);
      cVar3 = *(char *)(param_3 + 6);
      iVar19 = (param_1[1] - 1) + param_2;
      if (uVar15 != 0) {
        puVar6 = (undefined1 *)(param_2 + uVar15 * 4 + -2);
        iVar9 = iVar19 + -3;
        do {
          uVar7 = 0xff;
          if (((*(char *)(iVar9 + 1) == cVar1) && (*(char *)(iVar9 + 2) == cVar2)) &&
             (uVar7 = 0xff, *(char *)(iVar9 + 3) == cVar3)) {
            uVar7 = 0;
          }
          puVar6[1] = uVar7;
          iVar11 = iVar9 + -3;
          *puVar6 = *(undefined1 *)(iVar9 + 3);
          puVar6[-1] = *(undefined1 *)(iVar9 + 2);
          puVar6[-2] = *(undefined1 *)(iVar9 + 1);
          puVar6 = puVar6 + -4;
          iVar9 = iVar11;
        } while (iVar19 + uVar15 * -3 + -3 != iVar11);
LAB_4205d664:
        uVar16 = (uint)*(byte *)((int)param_1 + 9);
LAB_4205d462:
        bVar12 = (byte)(uVar16 << 2);
        uVar7 = 6;
        uVar8 = 4;
        goto LAB_4205d412;
      }
    }
    else {
      if (uVar16 != 0x10) goto LAB_4205d462;
      uVar13 = *(ushort *)(param_3 + 2);
      uVar4 = *(ushort *)(param_3 + 4);
      uVar5 = *(ushort *)(param_3 + 6);
      if (uVar15 != 0) {
        uVar16 = 0;
        puVar6 = (undefined1 *)(param_2 + uVar15 * 8 + -3);
        iVar19 = (param_1[1] - 7) + param_2;
        do {
          if ((((((ushort)*(byte *)(iVar19 + 1) == uVar13 >> 8) &&
                (*(char *)(iVar19 + 2) == (char)uVar13)) &&
               ((ushort)*(byte *)(iVar19 + 3) == uVar4 >> 8)) &&
              ((*(char *)(iVar19 + 4) == (char)uVar4 &&
               ((ushort)*(byte *)(iVar19 + 5) == uVar5 >> 8)))) &&
             (*(char *)(iVar19 + 6) == (char)uVar5)) {
            puVar6[2] = 0;
            puVar6[1] = 0;
          }
          else {
            puVar6[2] = 0xff;
            puVar6[1] = 0xff;
          }
          uVar16 = uVar16 + 1;
          *puVar6 = *(undefined1 *)(iVar19 + 6);
          puVar6[-1] = *(undefined1 *)(iVar19 + 5);
          puVar6[-2] = *(undefined1 *)(iVar19 + 4);
          puVar6[-3] = *(undefined1 *)(iVar19 + 3);
          puVar6[-4] = *(undefined1 *)(iVar19 + 2);
          puVar6[-5] = *(undefined1 *)(iVar19 + 1);
          puVar6 = puVar6 + -8;
          iVar19 = iVar19 + -6;
        } while (uVar15 != uVar16);
        goto LAB_4205d664;
      }
    }
    *(undefined1 *)(param_1 + 2) = 6;
    uVar14 = uVar16 << 2 & 0xff;
    *(undefined1 *)((int)param_1 + 10) = 4;
    *(char *)((int)param_1 + 0xb) = (char)(uVar16 << 2);
  }
  uVar15 = uVar15 * (uVar14 >> 3);
LAB_4205d424:
  param_1[1] = uVar15;
  return;
}
