// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420660b0、FUN_42066064、FUN_4206602c、FUN_4206ae24、FUN_4206622c，操作全局量 LAB_42068482、LAB_42068486，根据条件分支处理，包含循环遍历。
// 名称：FUN_42067efc
// 地址：0x42067efc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42067efc(int param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar13;
  uint uVar14;
  byte bVar15;
  byte *pbVar16;
  int iVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
  uint local_48 [4];
  uint local_38 [5];

  if (param_1 == 0) {
    return;
  }
  uVar13 = *(uint *)(param_1 + 0x1c4);
  if (((int)(uVar13 << 0xb) < 0) && (*(code **)(param_1 + 0x1b0) != (code *)0x0)) {
    (**(code **)(param_1 + 0x1b0))(param_1,param_2,*(int *)(param_1 + 0x26c) + 1);
    uVar13 = *(uint *)(param_1 + 0x1c4);
  }
  if ((int)(uVar13 << 0x10) < 0) {
    FUN_420660b0(param_2,*(int *)(param_1 + 0x26c) + 1,
                 ((*(uint *)(param_1 + 0x1c0) ^ 0x80) & 0xff) >> 7);
    uVar13 = *(uint *)(param_1 + 0x1c4);
  }
  if ((int)(uVar13 << 0xf) < 0) {
    FUN_42066064(param_2,*(int *)(param_1 + 0x26c) + 1);
    uVar13 = *(uint *)(param_1 + 0x1c4);
  }
  if (((int)(uVar13 << 0x1d) < 0) && ((param_2[2] & 0xffff00U) == 0x10800)) {
    cVar2 = *(char *)(param_1 + 0x298);
    pbVar16 = *(byte **)(param_1 + 0x26c);
    iVar10 = *param_2;
    pbVar18 = pbVar16 + 1;
    if (cVar2 == '\x02') {
      if (iVar10 != 0) {
        pbVar19 = pbVar16 + iVar10;
        uVar13 = 0;
        uVar6 = 6;
        do {
          pbVar16 = pbVar16 + 1;
          uVar13 = uVar13 | (*pbVar16 & 3) << (uVar6 & 0xff);
          if (uVar6 == 0) {
            pbVar8 = pbVar18 + 1;
            *pbVar18 = (byte)uVar13;
            uVar6 = 6;
            uVar13 = 0;
          }
          else {
            uVar6 = uVar6 - 2;
            pbVar8 = pbVar18;
          }
          bVar15 = (byte)uVar13;
          pbVar18 = pbVar8;
        } while (pbVar16 != pbVar19);
        if (uVar6 != 6) {
LAB_42068482:
          *pbVar8 = bVar15;
        }
LAB_42068486:
        uVar13 = *(uint *)(param_1 + 0x1c4);
        iVar10 = *param_2;
      }
    }
    else if (cVar2 == '\x04') {
      if (iVar10 != 0) {
        pbVar19 = pbVar16 + iVar10;
        uVar6 = 0;
        uVar13 = 4;
        do {
          pbVar16 = pbVar16 + 1;
          uVar6 = uVar6 | (*pbVar16 & 0xf) << (uVar13 & 0xff);
          if (uVar13 == 0) {
            pbVar8 = pbVar18 + 1;
            *pbVar18 = (byte)uVar6;
            uVar13 = 4;
            uVar6 = 0;
          }
          else {
            uVar13 = uVar13 - 4;
            pbVar8 = pbVar18;
          }
          bVar15 = (byte)uVar6;
          pbVar18 = pbVar8;
        } while (pbVar16 != pbVar19);
        if (uVar13 != 4) goto LAB_42068482;
        goto LAB_42068486;
      }
    }
    else if ((cVar2 == '\x01') && (iVar10 != 0)) {
      pbVar19 = pbVar16 + iVar10;
      uVar6 = 0;
      uVar13 = 0x80;
      do {
        pbVar16 = pbVar16 + 1;
        if (*pbVar16 != 0) {
          uVar6 = uVar6 | uVar13;
        }
        bVar1 = uVar13 < 2;
        uVar13 = (int)uVar13 >> 1;
        if (bVar1) {
          *pbVar18 = (byte)uVar6;
          uVar13 = 0x80;
          uVar6 = 0;
          pbVar18 = pbVar18 + 1;
        }
      } while (pbVar19 != pbVar16);
      if (uVar13 == 0x80) goto LAB_42068486;
      *pbVar18 = (byte)uVar6;
      uVar13 = *(uint *)(param_1 + 0x1c4);
      iVar10 = *param_2;
    }
    *(char *)((int)param_2 + 9) = cVar2;
    bVar15 = *(char *)((int)param_2 + 10) * cVar2;
    *(byte *)((int)param_2 + 0xb) = bVar15;
    if (bVar15 < 8) {
      uVar6 = (uint)bVar15 * iVar10 + 7 >> 3;
    }
    else {
      uVar6 = (uint)(bVar15 >> 3) * iVar10;
    }
    param_2[1] = uVar6;
  }
  if ((int)(uVar13 << 0x1b) < 0) {
    FUN_4206602c(param_2,*(int *)(param_1 + 0x26c) + 1);
    uVar13 = *(uint *)(param_1 + 0x1c4);
  }
  if ((int)(uVar13 << 0x1c) < 0) {
    uVar6 = (uint)*(byte *)(param_2 + 2);
    if (uVar6 != 3) {
      pbVar16 = *(byte **)(param_1 + 0x26c);
      if ((int)(uVar6 << 0x1e) < 0) {
        local_38[0] = (uint)*(byte *)(param_1 + 0x2f1);
        iVar10 = 3;
        local_38[1] = (uint)*(byte *)(param_1 + 0x2f2);
        local_38[2] = (uint)*(byte *)(param_1 + 0x2f3);
        uVar12 = (uint)*(byte *)((int)param_2 + 9);
        local_48[0] = uVar12 - local_38[0];
        local_48[1] = uVar12 - local_38[1];
        local_48[2] = uVar12 - local_38[2];
      }
      else {
        local_38[0] = (uint)*(byte *)(param_1 + 0x2f4);
        iVar10 = 1;
        uVar12 = (uint)*(byte *)((int)param_2 + 9);
        local_48[0] = uVar12 - local_38[0];
      }
      iVar17 = iVar10;
      if ((int)(uVar6 << 0x1d) < 0) {
        bVar15 = *(byte *)(param_1 + 0x2f5);
        iVar17 = iVar10 + 1;
        local_38[iVar10] = (uint)bVar15;
        local_48[iVar10] = uVar12 - bVar15;
      }
      if (uVar12 < 8) {
        if (*(char *)(param_1 + 0x2f4) == '\x01' && uVar12 == 2) {
          uVar6 = 0x55;
        }
        else if (uVar12 == 4 && *(char *)(param_1 + 0x2f4) == '\x03') {
          uVar6 = 0x11;
        }
        else {
          uVar6 = 0xff;
        }
        if (param_2[1] != 0) {
          pbVar18 = pbVar16 + param_2[1];
          do {
            pbVar16 = pbVar16 + 1;
            if ((int)-local_38[0] < (int)local_48[0]) {
              uVar13 = -local_48[0];
              uVar14 = 0;
              uVar12 = local_48[0];
              do {
                uVar20 = (uint)*pbVar16 << (uVar12 & 0xff);
                uVar7 = uVar12 - local_38[0];
                if ((int)uVar12 < 1) {
                  uVar20 = *pbVar16 >> (uVar13 & 0xff) & uVar6;
                }
                uVar14 = uVar14 | uVar20;
                uVar13 = uVar13 + local_38[0];
                uVar12 = uVar7;
              } while ((int)-local_38[0] < (int)uVar7);
              bVar15 = (byte)uVar14;
            }
            else {
              bVar15 = 0;
            }
            *pbVar16 = bVar15;
          } while (pbVar16 != pbVar18);
          goto LAB_42068196;
        }
      }
      else {
        iVar10 = *param_2 * iVar17;
        if (uVar12 == 8) {
          if (iVar10 != 0) {
            pbVar18 = pbVar16 + 1;
            do {
              FUN_4206ae24(pbVar18 + ~(uint)pbVar16,iVar17);
              pbVar19 = pbVar18 + 1;
              uVar6 = local_38[extraout_r1_00];
              uVar13 = local_48[extraout_r1_00];
              if ((int)-uVar6 < (int)uVar13) {
                uVar12 = -uVar13;
                uVar14 = 0;
                do {
                  uVar20 = (uint)*pbVar18 << (uVar13 & 0xff);
                  uVar7 = uVar13 - uVar6;
                  if ((int)uVar13 < 1) {
                    uVar20 = (uint)(*pbVar18 >> (uVar12 & 0xff));
                  }
                  uVar14 = uVar14 | uVar20;
                  uVar12 = uVar12 + uVar6;
                  uVar13 = uVar7;
                } while ((int)-uVar6 < (int)uVar7);
                bVar15 = (byte)uVar14;
              }
              else {
                bVar15 = 0;
              }
              *pbVar18 = bVar15;
              pbVar18 = pbVar19;
            } while (pbVar16 + 1 + iVar10 != pbVar19);
            goto LAB_42068196;
          }
        }
        else if (iVar10 != 0) {
          pbVar16 = pbVar16 + 3;
          iVar11 = 0;
          do {
            FUN_4206ae24(iVar11,iVar17);
            uVar6 = local_38[extraout_r1];
            uVar13 = local_48[extraout_r1];
            if ((int)-uVar6 < (int)uVar13) {
              uVar12 = -uVar13;
              uVar14 = 0;
              do {
                uVar20 = (uint)CONCAT11(pbVar16[-2],pbVar16[-1]) << (uVar13 & 0xff);
                uVar7 = uVar13 - uVar6;
                if ((int)uVar13 < 1) {
                  uVar20 = (uint)(ushort)(CONCAT11(pbVar16[-2],pbVar16[-1]) >> (uVar12 & 0xff));
                }
                uVar14 = uVar14 | uVar20;
                uVar12 = uVar12 + uVar6;
                uVar13 = uVar7;
              } while ((int)-uVar6 < (int)uVar7);
              bVar15 = (byte)(uVar14 >> 8);
              bVar9 = (byte)uVar14;
            }
            else {
              bVar9 = 0;
              bVar15 = 0;
            }
            iVar11 = iVar11 + 1;
            pbVar16[-2] = bVar15;
            pbVar16[-1] = bVar9;
            pbVar16 = pbVar16 + 2;
          } while (iVar10 != iVar11);
LAB_42068196:
          uVar13 = *(uint *)(param_1 + 0x1c4);
        }
      }
      goto LAB_42067f2e;
    }
    if ((int)(uVar13 << 0xe) < 0) goto joined_r0x42067f3c;
  }
  else {
LAB_42067f2e:
    if ((int)(uVar13 << 0xe) < 0) {
      iVar10 = *(int *)(param_1 + 0x26c);
      if ((char)param_2[2] == '\x06') {
        iVar17 = *param_2;
        if (*(char *)((int)param_2 + 9) == '\b') {
          if (iVar17 == 0) goto joined_r0x42067f3c;
          iVar11 = 0;
          iVar10 = iVar10 + 5;
          do {
            iVar11 = iVar11 + 1;
            uVar3 = *(undefined1 *)(iVar10 + -1);
            uVar4 = *(undefined1 *)(iVar10 + -2);
            uVar5 = *(undefined1 *)(iVar10 + -3);
            *(undefined1 *)(iVar10 + -1) = *(undefined1 *)(iVar10 + -4);
            *(undefined1 *)(iVar10 + -2) = uVar3;
            *(undefined1 *)(iVar10 + -3) = uVar4;
            *(undefined1 *)(iVar10 + -4) = uVar5;
            iVar10 = iVar10 + 4;
          } while (iVar17 != iVar11);
        }
        else {
          if (iVar17 == 0) goto joined_r0x42067f3c;
          iVar11 = 0;
          iVar10 = iVar10 + 9;
          do {
            iVar11 = iVar11 + 1;
            uVar3 = *(undefined1 *)(iVar10 + -2);
            uVar4 = *(undefined1 *)(iVar10 + -4);
            uVar5 = *(undefined1 *)(iVar10 + -6);
            *(undefined1 *)(iVar10 + -2) = *(undefined1 *)(iVar10 + -8);
            *(undefined1 *)(iVar10 + -4) = uVar3;
            uVar3 = *(undefined1 *)(iVar10 + -1);
            *(undefined1 *)(iVar10 + -6) = uVar4;
            *(undefined1 *)(iVar10 + -8) = uVar5;
            uVar4 = *(undefined1 *)(iVar10 + -3);
            uVar5 = *(undefined1 *)(iVar10 + -5);
            *(undefined1 *)(iVar10 + -1) = *(undefined1 *)(iVar10 + -7);
            *(undefined1 *)(iVar10 + -3) = uVar3;
            *(undefined1 *)(iVar10 + -5) = uVar4;
            *(undefined1 *)(iVar10 + -7) = uVar5;
            iVar10 = iVar10 + 8;
          } while (iVar17 != iVar11);
        }
      }
      else {
        if ((char)param_2[2] != '\x04') goto joined_r0x42067f3c;
        iVar17 = *param_2;
        if (*(char *)((int)param_2 + 9) == '\b') {
          if (iVar17 == 0) goto joined_r0x42067f3c;
          iVar11 = 0;
          iVar10 = iVar10 + 3;
          do {
            iVar11 = iVar11 + 1;
            uVar3 = *(undefined1 *)(iVar10 + -1);
            *(undefined1 *)(iVar10 + -1) = *(undefined1 *)(iVar10 + -2);
            *(undefined1 *)(iVar10 + -2) = uVar3;
            iVar10 = iVar10 + 2;
          } while (iVar17 != iVar11);
        }
        else {
          if (iVar17 == 0) goto joined_r0x42067f3c;
          iVar11 = 0;
          iVar10 = iVar10 + 5;
          do {
            iVar11 = iVar11 + 1;
            uVar3 = *(undefined1 *)(iVar10 + -2);
            uVar4 = *(undefined1 *)(iVar10 + -1);
            *(undefined1 *)(iVar10 + -2) = *(undefined1 *)(iVar10 + -4);
            *(undefined1 *)(iVar10 + -4) = uVar3;
            *(undefined1 *)(iVar10 + -1) = *(undefined1 *)(iVar10 + -3);
            *(undefined1 *)(iVar10 + -3) = uVar4;
            iVar10 = iVar10 + 4;
          } while (iVar17 != iVar11);
        }
      }
      uVar13 = *(uint *)(param_1 + 0x1c4);
    }
  }
  if ((int)(uVar13 << 0xc) < 0) {
    iVar10 = *(int *)(param_1 + 0x26c);
    if ((char)param_2[2] == '\x06') {
      iVar17 = *param_2;
      if (*(char *)((int)param_2 + 9) == '\b') {
        if (iVar17 == 0) goto joined_r0x42067f3c;
        iVar11 = 0;
        do {
          *(byte *)(iVar10 + 4 + iVar11 * 4) = ~*(byte *)(iVar10 + 4 + iVar11 * 4);
          iVar11 = iVar11 + 1;
        } while (iVar17 != iVar11);
      }
      else {
        iVar11 = 0;
        iVar10 = iVar10 + 1;
        if (iVar17 == 0) goto joined_r0x42067f3c;
        do {
          iVar11 = iVar11 + 1;
          *(byte *)(iVar10 + 6) = ~*(byte *)(iVar10 + 6);
          *(byte *)(iVar10 + 7) = ~*(byte *)(iVar10 + 7);
          iVar10 = iVar10 + 8;
        } while (iVar17 != iVar11);
      }
    }
    else {
      if ((char)param_2[2] != '\x04') goto joined_r0x42067f3c;
      iVar17 = *param_2;
      if (*(char *)((int)param_2 + 9) == '\b') {
        if (iVar17 == 0) goto joined_r0x42067f3c;
        iVar11 = 0;
        do {
          *(byte *)(iVar10 + 2 + iVar11 * 2) = ~*(byte *)(iVar10 + 2 + iVar11 * 2);
          iVar11 = iVar11 + 1;
        } while (iVar17 != iVar11);
      }
      else {
        iVar11 = 0;
        iVar10 = iVar10 + 1;
        if (iVar17 == 0) goto joined_r0x42067f3c;
        do {
          iVar11 = iVar11 + 1;
          *(byte *)(iVar10 + 2) = ~*(byte *)(iVar10 + 2);
          *(byte *)(iVar10 + 3) = ~*(byte *)(iVar10 + 3);
          iVar10 = iVar10 + 4;
        } while (iVar17 != iVar11);
      }
    }
    uVar13 = *(uint *)(param_1 + 0x1c4);
  }
joined_r0x42067f3c:
  if ((uVar13 & 1) != 0) {
    FUN_4206622c(param_2,*(int *)(param_1 + 0x26c) + 1);
    uVar13 = *(uint *)(param_1 + 0x1c4);
  }
  if ((uVar13 & 0x20) == 0) {
    return;
  }
  FUN_42065fb4(param_2,*(int *)(param_1 + 0x26c) + 1);
  return;
}
