// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4688、LZCOUNT、FUN_000a9344，操作全局量 DAT_000c2170、LAB_00082076，根据条件分支处理，包含循环遍历。
// 名称：FUN_00081c04
// 地址：0x81c04
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00081c04(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int extraout_r1;
  int extraout_r1_00;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  int local_90;
  int local_88;
  ushort *local_84;
  int local_7c;
  int local_74;
  int local_64;
  int local_50;
  int local_48;
  int local_44;
  int local_38;
  uint local_2c [2];

  if (param_5 == 0x1e) {
    uVar11 = 0x3c0;
  }
  else {
    uVar11 = 0x400;
  }
  uVar2 = (uint)(param_5 == 0x1e);
  if ((param_1 != 0) && (*(short *)(param_1 + 0x1d8) == 1)) {
    local_44 = (int)param_5 >> 1;
    local_74 = (param_5 - local_44) + -10 + param_4;
    iVar1 = uVar2 * 0x10;
    bVar3 = true;
    if (local_74 < local_44) {
      if (*(char *)(param_1 + 0x1da) == '\x02') {
        local_38 = 0;
      }
      else if (*(short *)(param_1 + 0x1d4) == 0) {
        local_38 = 0x4444445;
        if (uVar2 == 0) {
          local_38 = 0x4000000;
        }
        local_38 = (local_44 + local_74) * local_38;
        bVar3 = false;
      }
      else if (local_44 + local_74 <
               (int)(uint)(byte)(&DAT_000c2170)[*(short *)(param_1 + 0x1d4) + iVar1]) {
        local_38 = 0;
        bVar3 = false;
      }
      else {
        local_38 = 0x7fffffff;
        bVar3 = false;
      }
      piVar18 = (int *)(param_1 + 0x104);
      iVar13 = param_1 + 0x194;
      local_48 = *(int *)(param_1 + 0x184);
      local_64 = *(int *)(param_1 + 0x18c);
    }
    else if (local_74 < (int)param_5) {
      if (*(char *)(param_1 + 0x1db) == '\x02') {
        if (*(char *)(param_1 + 0x1da) == '\x02') {
          piVar18 = (int *)(param_1 + 0x104);
          local_48 = *(int *)(param_1 + 0x184);
          local_64 = *(int *)(param_1 + 0x18c);
          iVar13 = param_1 + 0x194;
          local_38 = 0;
        }
        else {
          local_38 = 0;
          bVar3 = false;
          piVar18 = (int *)(param_1 + 0x144);
          local_48 = *(int *)(param_1 + 0x188);
          iVar13 = param_1 + 0x1b4;
          local_64 = *(int *)(param_1 + 400);
        }
      }
      else {
        if (*(short *)(param_1 + 0x1d6) == 0) {
          local_38 = 0x4444445;
          if (uVar2 == 0) {
            local_38 = 0x4000000;
          }
          local_38 = (local_74 - local_44) * local_38;
        }
        else if (local_74 - local_44 <
                 (int)(uint)(byte)(&DAT_000c2170)[*(short *)(param_1 + 0x1d6) + iVar1]) {
          local_38 = 0;
        }
        else {
          local_38 = 0x7fffffff;
        }
        piVar18 = (int *)(param_1 + 0x144);
        iVar13 = param_1 + 0x1b4;
        local_48 = *(int *)(param_1 + 0x188);
        local_64 = *(int *)(param_1 + 400);
        bVar3 = false;
      }
    }
    else {
      if (*(char *)(param_1 + 0x1db) == '\x02') {
        local_38 = 0;
      }
      else if (*(short *)(param_1 + 0x1d6) == 0) {
        local_38 = 0x4444445;
        if (uVar2 == 0) {
          local_38 = 0x4000000;
        }
        local_38 = (local_74 - local_44) * local_38;
        bVar3 = false;
      }
      else if (local_74 - local_44 <
               (int)(uint)(byte)(&DAT_000c2170)[*(short *)(param_1 + 0x1d6) + iVar1]) {
        local_38 = 0;
        bVar3 = false;
      }
      else {
        local_38 = 0x7fffffff;
        bVar3 = false;
      }
      piVar18 = (int *)(param_1 + 0x144);
      iVar13 = param_1 + 0x1b4;
      local_48 = *(int *)(param_1 + 0x188);
      local_74 = local_74 - param_5;
      local_64 = *(int *)(param_1 + 400);
    }
    if (0 < local_64) {
      local_50 = 0x1111112;
      local_84 = (ushort *)(iVar13 + -2);
      local_90 = 0;
      iVar13 = local_64 + -1;
      uVar20 = 0;
      do {
        local_84 = local_84 + 1;
        uVar16 = (*local_84 + 1) * 4;
        if (bVar3) {
          if (uVar2 == 0) {
            if (uVar11 <= uVar16) {
              uVar16 = uVar11 - 4;
            }
            uVar5 = FUN_000a4688(0x1000000,uVar20,local_2c);
            uVar4 = (int)uVar5 >> 0x1f;
            if ((int)local_2c[0] < 0) {
              if (-0x20 < (int)local_2c[0]) {
                uVar4 = (int)uVar5 >> (-local_2c[0] & 0xff);
              }
              local_7c = uVar4 + 1;
            }
            else if ((int)local_2c[0] < LZCOUNT(uVar5 ^ uVar4)) {
              local_7c = uVar5 << (local_2c[0] & 0xff);
              if (local_7c < -0x7fffffff) {
                local_7c = -0x7fffffff;
              }
              local_7c = local_7c + 1;
            }
            else {
              local_7c = -0x7ffffffe;
              if (0 < (int)uVar5) {
                local_7c = -0x80000000;
              }
            }
            uVar4 = FUN_000a4688(0x1000000,uVar16,local_2c);
            if ((int)local_2c[0] < 0) {
              if ((int)local_2c[0] < -0x1f) {
                local_88 = 1 - ((int)~uVar4 >> 0x1f);
              }
              else {
                local_88 = (int)uVar4 >> (-local_2c[0] & 0xff);
                if (((1 << (-local_2c[0] & 0xff)) - 1U & uVar4) == 0) {
                  local_88 = local_88 + 1;
                }
                else {
                  local_88 = local_88 + 2;
                }
              }
            }
            else if ((int)local_2c[0] < LZCOUNT(uVar4 ^ (int)uVar4 >> 0x1f)) {
              local_88 = uVar4 << (local_2c[0] & 0xff);
              if (local_88 < -0x7fffffff) {
                local_88 = -0x7fffffff;
              }
              local_88 = local_88 + 1;
            }
            else if ((int)uVar4 < 1) {
              local_88 = -0x7ffffffe;
            }
            else {
              local_88 = -0x80000000;
            }
            iVar9 = 0x1000000;
          }
          else {
            if (uVar11 <= uVar16) {
              uVar16 = uVar11 - 1;
            }
            uVar16 = FUN_000a4688(0x22222223,uVar16,local_2c);
            uVar4 = (int)uVar16 >> 0x1f;
            if ((int)local_2c[0] < 0) {
              if (-0x20 < (int)local_2c[0]) {
                uVar4 = (int)uVar16 >> (-local_2c[0] & 0xff);
              }
              iVar9 = uVar4 << 2;
            }
            else if ((int)local_2c[0] < LZCOUNT(uVar16 ^ uVar4)) {
              iVar9 = uVar16 << (local_2c[0] & 0xff);
              if (iVar9 < -0x7fffffff) {
                iVar9 = -0x7fffffff;
              }
              iVar9 = iVar9 << 2;
            }
            else if ((int)uVar16 < 1) {
              iVar9 = 4;
            }
            else {
              iVar9 = -4;
            }
            uVar4 = FUN_000a4688(0x78000000,iVar9,local_2c);
            uVar16 = (int)uVar4 >> 0x1f;
            if ((int)local_2c[0] < 0) {
              if (-0x20 < (int)local_2c[0]) {
                uVar16 = (int)uVar4 >> (-local_2c[0] & 0xff);
              }
            }
            else if ((int)local_2c[0] < LZCOUNT(uVar4 ^ uVar16)) {
              uVar16 = uVar4 << (local_2c[0] & 0xff);
              if ((int)uVar16 < -0x7fffffff) {
                uVar16 = 0x80000001;
              }
            }
            else {
              uVar16 = 0x80000001;
              if (0 < (int)uVar4) {
                uVar16 = 0x7fffffff;
              }
            }
            uVar5 = FUN_000a4688(0x1111112,uVar20,local_2c);
            uVar4 = (int)uVar5 >> 0x1f;
            if ((int)local_2c[0] < 0) {
              if (-0x20 < (int)local_2c[0]) {
                uVar4 = (int)uVar5 >> (-local_2c[0] & 0xff);
              }
              local_7c = uVar4 + 1;
            }
            else if ((int)local_2c[0] < LZCOUNT(uVar5 ^ uVar4)) {
              local_7c = uVar5 << (local_2c[0] & 0xff);
              if (local_7c < -0x7fffffff) {
                local_7c = -0x7fffffff;
              }
              local_7c = local_7c + 1;
            }
            else {
              local_7c = -0x7ffffffe;
              if (0 < (int)uVar5) {
                local_7c = -0x80000000;
              }
            }
            uVar4 = FUN_000a4688(0x1111111,uVar16,local_2c);
            if ((int)local_2c[0] < 0) {
              if ((int)local_2c[0] < -0x1f) {
                local_88 = 1 - ((int)~uVar4 >> 0x1f);
              }
              else {
                local_88 = (int)uVar4 >> (-local_2c[0] & 0xff);
                if (((1 << (-local_2c[0] & 0xff)) - 1U & uVar4) == 0) {
                  local_88 = local_88 + 1;
                }
                else {
                  local_88 = local_88 + 2;
                }
              }
            }
            else if ((int)local_2c[0] < LZCOUNT(uVar4 ^ (int)uVar4 >> 0x1f)) {
              local_88 = uVar4 << (local_2c[0] & 0xff);
              if (local_88 < -0x7fffffff) {
                local_88 = -0x7fffffff;
              }
              local_88 = local_88 + 1;
            }
            else if ((int)uVar4 < 1) {
              local_88 = -0x7ffffffe;
            }
            else {
              local_88 = -0x80000000;
            }
            iVar9 = local_50;
          }
          FUN_000a9344(uVar20,param_5 << 2);
          uVar19 = (uint)(byte)(&DAT_000c2170)[local_7c + iVar1];
          uVar20 = (uint)(byte)(&DAT_000c2170)[local_88 + iVar1];
          uVar4 = FUN_000a4688(iVar9,extraout_r1 << 5,local_2c);
          uVar5 = (int)uVar4 >> 0x1f;
          if ((int)local_2c[0] < 0) {
            if (-0x20 < (int)local_2c[0]) {
              uVar5 = (int)uVar4 >> (-local_2c[0] & 0xff);
            }
          }
          else if ((int)local_2c[0] < LZCOUNT(uVar4 ^ uVar5)) {
            uVar5 = uVar4 << (local_2c[0] & 0xff);
            if ((int)uVar5 < -0x7fffffff) {
              uVar5 = 0x80000001;
            }
          }
          else {
            uVar5 = 0x80000001;
            if (0 < (int)uVar4) {
              uVar5 = 0x7fffffff;
            }
          }
          FUN_000a9344(uVar16,param_5 << 2);
          uVar6 = FUN_000a4688(iVar9,extraout_r1_00 << 5,local_2c);
          uVar4 = uVar5;
          if ((int)local_2c[0] < 0) {
            if (-0x20 < (int)local_2c[0]) {
              iVar10 = (int)uVar6 >> (-local_2c[0] & 0xff);
              goto LAB_00082076;
            }
            if ((int)uVar6 < 0) {
              if (iVar13 != local_90) {
                iVar10 = -1;
                goto LAB_00081e58;
              }
            }
            else if (iVar13 != local_90) goto joined_r0x0008203e;
LAB_00082182:
            if ((byte)(&DAT_000c2178)[iVar1] <= uVar19) {
              local_88 = 10;
              iVar10 = 0x40;
              goto LAB_00082192;
            }
            iVar10 = 0x40;
            local_88 = 10;
            uVar4 = 0;
LAB_00082198:
            piVar7 = (int *)(param_1 + uVar4 * 4);
            do {
              uVar4 = uVar4 + 1;
              *piVar7 = *piVar18;
              piVar7 = piVar7 + 1;
            } while ((int)uVar4 < iVar10);
            uVar20 = param_5;
          }
          else {
            if ((int)local_2c[0] < LZCOUNT(uVar6 ^ (int)uVar6 >> 0x1f)) {
              iVar10 = uVar6 << (local_2c[0] & 0xff);
              if (iVar10 < -0x7fffffff) {
                iVar10 = -0x7fffffff;
              }
LAB_00082076:
              if (iVar13 == local_90) goto LAB_00082182;
              if (iVar10 == 0) {
joined_r0x0008203e:
                if ((uVar2 == 0) ||
                   (((longlong)iVar9 * (longlong)(int)(uVar16 << 0x14) & 0xf00000000U) == 0)) {
                  iVar10 = 0x40;
                }
                else {
                  iVar10 = 0x40;
                  uVar20 = (uint)(byte)(&UNK_000c217f)[local_88];
                  local_88 = local_88 + -1;
                }
              }
            }
            else if ((int)uVar6 < 1) {
              if (iVar13 == local_90) goto LAB_00082182;
              iVar10 = -0x7fffffff;
            }
            else {
              if (iVar13 == local_90) goto LAB_00082182;
              iVar10 = 0x7fffffff;
            }
LAB_00081e58:
            if (uVar20 == param_5) {
              if (uVar19 < (byte)(&DAT_000c2178)[iVar1]) {
                uVar4 = 0;
              }
LAB_00082192:
              if ((int)uVar4 < iVar10) goto LAB_00082198;
              uVar20 = param_5;
            }
          }
          if (local_74 < (int)uVar20 && (int)uVar19 <= local_74) {
            iVar9 = *piVar18;
            if ((int)(uint)(byte)(&DAT_000c2170)[local_7c + iVar1 + 1] <= local_74) {
              uVar5 = 0;
            }
            if (local_74 < (int)(uint)(byte)(&DAT_000c2170)[local_88 + iVar1 + -1]) {
              iVar10 = 0x40;
            }
            if (local_48 < param_6) {
              iVar9 = iVar9 >> (param_6 - local_48 & 0xffU);
            }
            if ((int)uVar5 < iVar10) {
              piVar14 = (int *)(uVar5 * 4 + param_3);
              piVar7 = (int *)(param_2 + uVar5 * 4);
              do {
                piVar17 = piVar7 + 1;
                *piVar7 = (int)((ulonglong)((longlong)*piVar7 * (longlong)iVar9) >> 0x20) << 1;
                if (param_3 != 0) {
                  *piVar14 = (int)((ulonglong)((longlong)*piVar14 * (longlong)iVar9) >> 0x20) << 1;
                }
                piVar14 = piVar14 + 1;
                piVar7 = piVar17;
              } while ((int *)(param_2 + iVar10 * 4) != piVar17);
            }
          }
        }
        else {
          if (uVar2 == 0) {
            uVar20 = (int)uVar20 >> 5;
            uVar4 = (int)uVar16 >> 5;
            uVar16 = uVar16 & 0xffffffe0;
          }
          else {
            uVar4 = FUN_000a4688(0x4444445,uVar20,local_2c);
            uVar20 = (int)uVar4 >> 0x1f;
            if ((int)local_2c[0] < 0) {
              if (-0x20 < (int)local_2c[0]) {
                uVar20 = (int)uVar4 >> (-local_2c[0] & 0xff);
              }
            }
            else if ((int)local_2c[0] < LZCOUNT(uVar4 ^ uVar20)) {
              uVar20 = uVar4 << (local_2c[0] & 0xff);
              if ((int)uVar20 < -0x7fffffff) {
                uVar20 = 0x80000001;
              }
            }
            else {
              uVar20 = 0x80000001;
              if (0 < (int)uVar4) {
                uVar20 = 0x7fffffff;
              }
            }
            uVar16 = FUN_000a4688(0x4444445,uVar16,local_2c);
            uVar4 = (int)uVar16 >> 0x1f;
            if ((int)local_2c[0] < 0) {
              if ((int)local_2c[0] < -0x1f) {
                if ((int)uVar16 < 0) {
                  uVar16 = 0xffffffe2;
                }
                else {
                  uVar16 = 0;
                }
              }
              else {
                uVar4 = (int)uVar16 >> (-local_2c[0] & 0xff);
                uVar16 = uVar4 * 0x1e;
              }
            }
            else if ((int)local_2c[0] < LZCOUNT(uVar16 ^ uVar4)) {
              uVar4 = uVar16 << (local_2c[0] & 0xff);
              if ((int)uVar4 < -0x7fffffff) {
                uVar4 = 0x80000001;
              }
              uVar16 = uVar4 * 0x1e;
            }
            else {
              uVar4 = 0x80000001;
              if ((int)uVar16 < 1) {
                uVar16 = 0x1e;
              }
              else {
                uVar16 = 0xffffffe2;
                uVar4 = 0x7fffffff;
              }
            }
          }
          if (iVar13 == local_90) {
            uVar4 = 0x40;
          }
          if ((int)uVar20 < (int)uVar4) {
            iVar9 = uVar20 * 4;
            iVar10 = *(int *)(param_1 + 0x100);
            piVar17 = (int *)(param_3 + iVar9);
            piVar7 = (int *)(param_1 + iVar9);
            piVar14 = (int *)(iVar9 + param_2);
            do {
              piVar8 = piVar7 + 1;
              iVar9 = *piVar7;
              iVar15 = *piVar18;
              if (iVar10 < param_6) {
                iVar9 = iVar9 >> (param_6 - iVar10 & 0xffU);
              }
              if (local_48 < param_6) {
                iVar15 = iVar15 >> (param_6 - local_48 & 0xffU);
              }
              iVar12 = iVar9;
              if ((local_38 != 0) && (iVar12 = iVar15, local_38 != 0x7fffffff)) {
                iVar12 = (int)((ulonglong)((longlong)local_38 * (longlong)iVar15) >> 0x20) * 2 +
                         (int)((ulonglong)((longlong)(0x7fffffff - local_38) * (longlong)iVar9) >>
                              0x20) * 2;
              }
              *piVar14 = (int)((ulonglong)((longlong)*piVar14 * (longlong)iVar12) >> 0x20) << 1;
              if (param_3 != 0) {
                *piVar17 = (int)((ulonglong)((longlong)*piVar17 * (longlong)iVar12) >> 0x20) << 1;
              }
              piVar17 = piVar17 + 1;
              if (local_74 == local_44 + -1) {
                *piVar7 = *piVar18;
              }
              piVar7 = piVar8;
              piVar14 = piVar14 + 1;
            } while (piVar8 != (int *)(param_1 + uVar4 * 4));
          }
        }
        piVar18 = piVar18 + 1;
        local_90 = local_90 + 1;
        uVar20 = uVar16;
      } while (local_90 != local_64);
    }
    local_44 = local_44 + -1;
    if (local_74 == local_44) {
      *(int *)(param_1 + 0x100) = local_48;
    }
  }
  return;
}
