// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_00045f10，根据条件分支处理。
// 名称：FUN_00031ab4
// 地址：0x31ab4
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00031ab4(int param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6,
                 int param_7,int param_8,int *param_9,int *param_10,int param_11)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  byte bVar6;
  uint uVar7;
  int *piVar9;
  int *piVar8;
  ushort *puVar10;
  short *psVar11;
  int iVar12;
  uint uVar13;
  ushort *puVar14;
  int iVar15;
  uint uVar16;
  ushort *puVar17;
  ushort *puVar18;
  ushort *puVar19;
  int iVar20;
  int *piVar21;
  uint uVar22;
  uint local_3c;

  iVar3 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
  uVar7 = 0x1d - ((*(byte *)(iVar3 + 9) & 0x7f) >> 3);
  bVar6 = param_9 != (int *)0x0 & *(byte *)(iVar3 + 7) >> 7;
  if (0 < param_11) {
    iVar3 = 0;
    local_3c = 0;
    do {
      if (param_4 < 1) {
        iVar20 = 0;
      }
      else {
        iVar20 = 0x200;
        psVar11 = (short *)(param_2 + -2);
        piVar21 = param_3;
        do {
          piVar8 = piVar21 + 1;
          psVar11 = psVar11 + 1;
          iVar20 = (int)*(short *)(*piVar21 + iVar3 * 2) * (int)*psVar11 + iVar20;
          piVar21 = piVar8;
        } while (param_3 + param_4 != piVar8);
        iVar20 = iVar20 >> 10;
      }
      if (param_8 < 1) {
        iVar12 = -0x10000;
        iVar15 = iVar12;
      }
      else {
        iVar15 = -0x3fffe00;
        psVar11 = (short *)(param_5 + -2);
        piVar21 = (int *)(param_7 + -4);
        iVar12 = -0x3fffe00;
        piVar8 = param_6;
        do {
          piVar9 = piVar8 + 1;
          piVar21 = piVar21 + 1;
          psVar11 = psVar11 + 1;
          iVar12 = (int)*(short *)(*piVar8 + iVar3 * 2) * (int)*psVar11 + iVar12;
          iVar15 = (int)*psVar11 * (int)*(short *)(*piVar21 + iVar3 * 2) + iVar15;
          piVar8 = piVar9;
        } while (param_6 + param_8 != piVar9);
        iVar12 = iVar12 >> 10;
        iVar15 = iVar15 >> 10;
      }
      if (bVar6 != 0) {
        if (param_4 < 1) {
          local_3c = 0;
        }
        else {
          iVar4 = 0x40000;
          psVar11 = (short *)(param_2 + -2);
          piVar21 = param_9;
          do {
            piVar8 = piVar21 + 1;
            psVar11 = psVar11 + 1;
            iVar4 = (int)*(short *)(*piVar21 + iVar3 * 2) * (int)*psVar11 + iVar4;
            piVar21 = piVar8;
          } while (param_9 + param_4 != piVar8);
          local_3c = iVar4 >> 0x13;
          if (iVar4 * 0x10 < 0) {
            if ((local_3c & 0xffffff00) == 0) {
              local_3c = local_3c & 0xff;
            }
            else {
              local_3c = (int)-local_3c >> 0x1f & 0xff;
            }
          }
        }
      }
      iVar20 = *(int *)(param_1 + 0x3c48) * (iVar20 - *(int *)(param_1 + 0x3c44)) + 0x200000;
      uVar16 = *(int *)(param_1 + 0x3c4c) * iVar15 + iVar20;
      uVar22 = *(int *)(param_1 + 0x3c58) * iVar12 + iVar20;
      uVar13 = *(int *)(param_1 + 0x3c54) * iVar12 + *(int *)(param_1 + 0x3c50) * iVar15 + iVar20;
      if (((uVar16 | uVar22 | uVar13) & 0xc0000000) != 0) {
        if ((uVar16 & 0xc0000000) != 0) {
          uVar16 = (int)-uVar16 >> 0x1f & 0x3fffffff;
        }
        if ((uVar13 & 0xc0000000) != 0) {
          uVar13 = (int)-uVar13 >> 0x1f & 0x3fffffff;
        }
        if ((uVar22 & 0xc0000000) != 0) {
          uVar22 = (int)-uVar22 >> 0x1f & 0x3fffffff;
        }
      }
      if (uVar7 == 0x16) {
        *(char *)(*param_10 + iVar3) = (char)((int)uVar13 >> 0x16);
        *(char *)(param_10[1] + iVar3) = (char)((int)uVar22 >> 0x16);
        *(char *)(param_10[2] + iVar3) = (char)((int)uVar16 >> 0x16);
        if (bVar6 != 0) {
          *(char *)(param_10[3] + iVar3) = (char)local_3c;
        }
      }
      else {
        iVar15 = param_10[1];
        iVar20 = param_10[2];
        *(short *)(*param_10 + iVar3 * 2) = (short)((int)uVar13 >> (uVar7 & 0xff));
        *(short *)(iVar15 + iVar3 * 2) = (short)((int)uVar22 >> (uVar7 & 0xff));
        *(short *)(iVar20 + iVar3 * 2) = (short)((int)uVar16 >> (uVar7 & 0xff));
        if (bVar6 != 0) {
          *(short *)(param_10[3] + iVar3 * 2) = (short)local_3c;
        }
      }
      iVar3 = iVar3 + 1;
    } while (param_11 != iVar3);
  }
  if (uVar7 != 0x16) {
    iVar3 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
    if (iVar3 == 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
             0x283);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (((int)((uint)*(byte *)(iVar3 + 7) << 0x1f) < 0) && (0 < param_11)) {
      puVar10 = (ushort *)*param_10;
      puVar17 = (ushort *)param_10[1];
      if (bVar6 == 0) {
        puVar17 = puVar17 + -1;
        puVar14 = (ushort *)(param_10[2] + -2);
        puVar5 = puVar10;
        do {
          puVar18 = puVar5 + 1;
          *puVar5 = *puVar5 << 8 | *puVar5 >> 8;
          puVar17 = puVar17 + 1;
          *puVar17 = *puVar17 >> 8 | *puVar17 << 8;
          puVar14 = puVar14 + 1;
          *puVar14 = *puVar14 >> 8 | *puVar14 << 8;
          puVar5 = puVar18;
        } while (puVar10 + param_11 != puVar18);
        return;
      }
      puVar14 = (ushort *)(param_10[2] + -2);
      iVar3 = param_10[3];
      puVar5 = puVar10 + -1;
      puVar18 = puVar17;
      do {
        puVar1 = puVar5 + 1;
        *puVar1 = *puVar1 << 8 | *puVar1 >> 8;
        puVar19 = puVar18 + 1;
        *puVar18 = *puVar18 << 8 | *puVar18 >> 8;
        puVar14 = puVar14 + 1;
        *puVar14 = *puVar14 << 8 | *puVar14 >> 8;
        uVar2 = *(ushort *)((int)puVar5 + iVar3 + (2 - (int)puVar10));
        *(ushort *)((int)puVar5 + iVar3 + (2 - (int)puVar10)) = uVar2 << 8 | uVar2 >> 8;
        puVar5 = puVar1;
        puVar18 = puVar19;
      } while (puVar17 + param_11 != puVar19);
      return;
    }
  }
  return;
}
