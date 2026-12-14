// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002f9558、av_log、FUN_0010e284，使用字符串 "illegal dc %d at %d %d "，并访问全局量 LAB_00223850，根据条件分支处理。
// 名称：FUN_00223804
// 地址：0x223804
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00223804(int param_1,ushort *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  undefined *local_50;

  piVar13 = (int *)(param_1 + 0x1704);
  iVar1 = *piVar13;
  uVar4 = *(undefined4 *)(param_1 + 0x1708);
  uVar6 = *(undefined4 *)(param_1 + 0x170c);
  uVar9 = *(undefined4 *)(param_1 + 0x1710);
  uVar12 = *(undefined4 *)(param_1 + 0x1714);
  iVar11 = param_1 + 0xcc;
  if (*(int *)(param_1 + 0x40) == 0) {
    if (*(int *)(param_1 + 0x10b8) == 0) goto LAB_00223850;
    if (*(int *)(param_1 + 0x280) == 6) {
      if ((*(int *)(param_1 + 0x16b0) == 3) && (*(int *)(param_1 + 0x7a8) == 1)) {
        iVar14 = param_3;
        if (param_3 < 3) {
          iVar14 = 3;
        }
        iVar2 = param_1 + iVar14 * 4;
        iVar14 = *(int *)(iVar2 + 0x718);
        if (*(int *)(iVar2 + 0x16a8) == 0) {
          *(undefined4 *)(iVar2 + 0x16a8) = 1;
          uVar3 = (ushort)iVar14;
        }
        else {
          iVar18 = FUN_002f9558(param_1,param_3);
          if (iVar18 == 0xffff) {
            return 0xffffffff;
          }
          uVar17 = iVar18 + iVar14 & 0xff;
          *(uint *)(iVar2 + 0x718) = uVar17;
          uVar3 = (ushort)uVar17;
        }
      }
      else {
        uVar17 = *(uint *)(param_1 + 0x170c);
        uVar7 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar17 >> 3));
        *(uint *)(param_1 + 0x170c) = uVar17 + 8;
        uVar17 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18) << (uVar17 & 7);
        if (uVar17 >> 0x18 == 0xff) goto LAB_00223ae8;
        uVar3 = (ushort)(byte)(uVar17 >> 0x18);
      }
LAB_002239f8:
      *param_2 = uVar3;
    }
    else {
      uVar17 = *(uint *)(param_1 + 0x170c);
      uVar7 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar17 >> 3));
      *(uint *)(param_1 + 0x170c) = uVar17 + 8;
      uVar17 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
               uVar7 >> 0x18) << (uVar17 & 7);
      if (((uVar17 & 0x7f000000) == 0) &&
         (av_log(*(undefined4 *)(param_1 + 0x254),0x10,"illegal dc %d at %d %d\n",uVar17 >> 0x18,
                 *(undefined4 *)(param_1 + 0x10ac),*(undefined4 *)(param_1 + 0x10b0)),
         (*(uint *)(param_1 + 0x1594) & 0x20002) != 0)) {
        return 0xffffffff;
      }
      if (uVar17 >> 0x18 != 0xff) {
        uVar3 = (ushort)(byte)(uVar17 >> 0x18);
        goto LAB_002239f8;
      }
LAB_00223ae8:
      *param_2 = 0x80;
    }
    if (param_4 != 0) {
      iVar14 = 1;
      local_50 = &DAT_005c3af0;
LAB_00223864:
LAB_00223872:
      uVar17 = *(uint *)(param_1 + 0x170c);
      iVar18 = *piVar13;
      iVar2 = *(int *)(local_50 + 0x2c);
      iVar14 = iVar14 + -1;
      do {
        uVar7 = *(uint *)(iVar18 + (uVar17 >> 3));
        uVar10 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18) << (uVar17 & 7);
        iVar15 = iVar2 + (uVar10 >> 0x17) * 4;
        uVar7 = (uint)*(short *)(iVar2 + (uVar10 >> 0x17) * 4);
        uVar8 = (uint)*(char *)(iVar15 + 2);
        if ((int)uVar8 < 0) {
          uVar10 = uVar10 << 9;
          uVar17 = uVar17 + 9;
          iVar5 = uVar7 + (uVar10 >> (uVar8 + 0x20 & 0xff));
          iVar15 = iVar2 + iVar5 * 4;
          uVar7 = (uint)*(short *)(iVar2 + iVar5 * 4);
          uVar8 = (uint)*(char *)(iVar15 + 2);
        }
        uVar16 = (uint)*(byte *)(iVar15 + 3);
        uVar10 = uVar10 << (uVar8 & 0xff);
        iVar15 = uVar8 + uVar17;
        if (uVar16 == 0x42) {
          if (uVar7 != 0) {
            *(int *)(param_1 + 0x170c) = iVar15;
            av_log(*(undefined4 *)(param_1 + 0x254),0x10,"illegal ac vlc code at %dx%d\n",
                   *(undefined4 *)(param_1 + 0x10ac),*(undefined4 *)(param_1 + 0x10b0));
            return 0xffffffff;
          }
          if (*(int *)(param_1 + 0x27c) < 2) {
            uVar7 = (int)(uVar10 << 7) >> 0x18;
            uVar16 = (uVar10 >> 0x19) + 1;
            uVar17 = iVar15 + 0xf;
            if (uVar7 == 0xffffff80) {
              uVar7 = *(uint *)(iVar18 + (uVar17 >> 3));
              uVar7 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                      uVar7 >> 0x18) << (uVar17 & 7);
              if (*(int *)(param_1 + 0x280) == 6) {
                uVar17 = iVar15 + 0x1b;
                uVar7 = (int)uVar7 >> 0x14;
              }
              else {
                uVar17 = iVar15 + 0x1a;
                uVar7 = ((int)(uVar7 << 5) >> 0x1a) << 5 | uVar7 >> 0x1b;
              }
            }
            goto LAB_0022388e;
          }
          uVar16 = ((uVar10 & 0x7fffffff) >> 0x18) + 1;
          if (-1 < (int)uVar10) {
            uVar7 = (int)(uVar10 << 8) >> 0x19;
            uVar17 = iVar15 + 0xf;
            goto LAB_0022388e;
          }
          uVar17 = iVar15 + 0x13;
          uVar7 = *(uint *)(iVar18 + (iVar15 + 8U >> 3));
          uVar3 = (ushort)((int)((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                  (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (iVar15 + 8U & 7))
                          >> 0x15);
        }
        else {
          uVar17 = iVar15 + 1;
          if ((int)uVar10 < 0) {
            uVar7 = -uVar7;
          }
LAB_0022388e:
          uVar3 = (ushort)uVar7;
        }
        iVar15 = iVar14 + uVar16;
        if (0x3f < iVar15) goto LAB_00223932;
        param_2[*(byte *)(iVar11 + iVar15)] = uVar3;
        iVar14 = iVar15;
      } while( true );
    }
    iVar14 = 0;
    if (*(int *)(param_1 + 0x10b8) == 0) goto LAB_00223a0c;
    iVar1 = *(int *)(param_1 + 0x40);
    iVar14 = 0;
joined_r0x00223a0a:
    if (iVar1 == 0) goto LAB_00223a0c;
  }
  else {
    if (*(int *)(param_1 + 0x10b8) == 0) {
LAB_00223850:
      if (param_4 != 0) {
        iVar14 = 0;
        local_50 = &DAT_005c3af0;
        goto LAB_00223864;
      }
      iVar14 = -1;
      goto LAB_00223a0c;
    }
    if ((*(int *)(param_1 + 0xc) != 0) &&
       (iVar11 = param_1 + 0x1d4, *(int *)(param_1 + 0x15e4) == 0)) {
      iVar11 = param_1 + 0x150;
    }
    if (param_4 != 0) {
      iVar14 = 0;
      local_50 = &DAT_005c3b9c;
      goto LAB_00223864;
    }
  }
  FUN_0010e284(param_1,param_2,param_3);
  iVar14 = 0x3f;
LAB_00223a0c:
  *(int *)(param_1 + (param_3 + 4) * 4) = iVar14;
  return 0;
LAB_00223932:
  *(uint *)(param_1 + 0x170c) = uVar17;
  iVar14 = iVar14 + (uVar16 - 1 & 0x3f) + 1;
  if (iVar14 < 0x40) {
    iVar1 = *(int *)(param_1 + 0x10b8);
    param_2[*(byte *)(iVar11 + iVar14)] = uVar3;
    if (iVar1 == 0) goto LAB_00223a0c;
    iVar1 = *(int *)(param_1 + 0x40);
    goto joined_r0x00223a0a;
  }
  if (*(int *)(param_1 + 0x15ec) == 0 || local_50 != &DAT_005c3af0) {
    iVar14 = *(int *)(param_1 + 0x10b8);
LAB_00223b38:
    av_log(*(undefined4 *)(param_1 + 0x254),0x10,"run overflow at %dx%d i:%d\n",
           *(undefined4 *)(param_1 + 0x10ac),*(undefined4 *)(param_1 + 0x10b0),iVar14);
    return 0xffffffff;
  }
  iVar14 = *(int *)(param_1 + 0x10b8);
  if (iVar14 != 0) goto LAB_00223b38;
  *piVar13 = iVar1;
  *(undefined4 *)(param_1 + 0x1708) = uVar4;
  *(undefined4 *)(param_1 + 0x170c) = uVar6;
  *(undefined4 *)(param_1 + 0x1710) = uVar9;
  *(undefined4 *)(param_1 + 0x1714) = uVar12;
  (**(code **)(param_1 + 0x7e8))(param_2);
  local_50 = &DAT_005c3b9c;
  iVar14 = 0;
  goto LAB_00223872;
}
