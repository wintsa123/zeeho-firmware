// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0002acc4，根据条件分支处理。
// 名称：FUN_0002ac04
// 地址：0x2ac04
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0002ac04(int param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6,
                 int param_7,int param_8,int *param_9,ushort *param_10,int param_11)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int *piVar7;
  int *piVar6;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int local_64;
  int local_60;
  int local_2c;

  iVar2 = param_11 + 1 >> 1;
  if (0 < iVar2) {
    local_2c = -0x10000;
    iVar12 = 0;
    do {
      iVar10 = local_2c;
      iVar11 = local_2c;
      if (param_4 < 1) {
        iVar3 = 0;
        if (0 < param_8) {
          iVar4 = 0;
          goto LAB_0002acc4;
        }
        uVar14 = 0;
        iVar4 = 0;
        uVar13 = 0;
        local_60 = -0x20000000;
        local_64 = -0x20000000;
      }
      else {
        iVar15 = iVar12 * 2;
        iVar9 = -0x40000000;
        psVar5 = (short *)(param_2 + -2);
        iVar3 = -0x40000000;
        piVar1 = param_3;
        do {
          piVar6 = piVar1 + 1;
          psVar5 = psVar5 + 1;
          iVar3 = *(int *)(*piVar1 + iVar15) * (int)*psVar5 + iVar3;
          iVar9 = *(int *)(*piVar1 + iVar15 + 4) * (int)*psVar5 + iVar9;
          piVar1 = piVar6;
        } while (piVar6 != param_3 + param_4);
        iVar4 = (iVar3 >> 0xe) + 0x10000;
        iVar3 = (iVar9 >> 0xe) + 0x10000;
        if (0 < param_8) {
LAB_0002acc4:
          iVar10 = -0x40000000;
          iVar11 = -0x40000000;
          psVar5 = (short *)(param_5 + -2);
          piVar1 = (int *)(param_7 + -4);
          piVar6 = param_6;
          do {
            piVar7 = piVar6 + 1;
            piVar1 = piVar1 + 1;
            psVar5 = psVar5 + 1;
            iVar11 = *(int *)(*piVar6 + iVar12) * (int)*psVar5 + iVar11;
            iVar10 = *(int *)(*piVar1 + iVar12) * (int)*psVar5 + iVar10;
            piVar6 = piVar7;
          } while (piVar7 != param_6 + param_8);
          iVar10 = iVar10 >> 0xe;
          iVar11 = iVar11 >> 0xe;
          if (param_4 < 1) {
            uVar14 = 0;
            uVar13 = 0;
            local_60 = -0x20000000;
            local_64 = -0x20000000;
            goto LAB_0002ad58;
          }
          iVar15 = iVar12 << 1;
        }
        psVar5 = (short *)(param_2 + -2);
        local_60 = -0x40000000;
        local_64 = -0x40000000;
        piVar1 = param_9;
        do {
          piVar6 = piVar1 + 1;
          psVar5 = psVar5 + 1;
          local_64 = *(int *)(*piVar1 + iVar15) * (int)*psVar5 + local_64;
          local_60 = *(int *)(*piVar1 + iVar15 + 4) * (int)*psVar5 + local_60;
          piVar1 = piVar6;
        } while (piVar6 != param_9 + param_4);
        local_64 = local_64 >> 1;
        local_60 = local_60 >> 1;
        uVar13 = local_64 + 0x20002000;
        uVar14 = local_60 + 0x20002000;
      }
LAB_0002ad58:
      iVar4 = *(int *)(param_1 + 0x3c48) * (iVar4 - *(int *)(param_1 + 0x3c44)) + 0x2000;
      iVar9 = *(int *)(param_1 + 0x3c48) * (iVar3 - *(int *)(param_1 + 0x3c44)) + 0x2000;
      iVar15 = *(int *)(param_1 + 0x3c50) * iVar10 + *(int *)(param_1 + 0x3c54) * iVar11;
      iVar11 = *(int *)(param_1 + 0x3c58) * iVar11;
      iVar10 = *(int *)(param_1 + 0x3c4c) * iVar10;
      iVar3 = av_pix_fmt_desc_get(0x123);
      if (iVar3 == 0) {
LAB_0002b04c:
        av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
               0x283);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar8 = iVar4 + iVar10;
      if ((*(byte *)(iVar3 + 7) & 1) == 0) {
        if ((uVar8 & 0xc0000000) != 0) {
          uVar8 = (int)-uVar8 >> 0x1f & 0x3fffffff;
        }
        *param_10 = (ushort)((uVar8 & 0x3fffffff) >> 0xe);
      }
      else {
        if ((uVar8 & 0xc0000000) != 0) {
          uVar8 = (int)-uVar8 >> 0x1f & 0x3fffffff;
        }
        *param_10 = (ushort)((uVar8 >> 0xe & 0xff) << 8) | (ushort)(uVar8 >> 0x16) & 0xff;
      }
      iVar3 = av_pix_fmt_desc_get(0x123);
      if (iVar3 == 0) goto LAB_0002b04c;
      uVar8 = iVar4 + iVar15;
      if ((*(byte *)(iVar3 + 7) & 1) == 0) {
        if ((uVar8 & 0xc0000000) != 0) {
          uVar8 = (int)-uVar8 >> 0x1f & 0x3fffffff;
        }
        param_10[1] = (ushort)((uVar8 & 0x3fffffff) >> 0xe);
      }
      else {
        if ((uVar8 & 0xc0000000) != 0) {
          uVar8 = (int)-uVar8 >> 0x1f & 0x3fffffff;
        }
        param_10[1] = (ushort)((uVar8 >> 0xe & 0xff) << 8) | (ushort)(uVar8 >> 0x16) & 0xff;
      }
      iVar3 = av_pix_fmt_desc_get(0x123);
      if (iVar3 == 0) goto LAB_0002b04c;
      uVar8 = iVar4 + iVar11;
      if ((int)((uint)*(byte *)(iVar3 + 7) << 0x1f) < 0) {
        if ((uVar8 & 0xc0000000) != 0) {
          uVar8 = (int)-uVar8 >> 0x1f & 0x3fffffff;
        }
        param_10[2] = (ushort)((uVar8 >> 0xe & 0xff) << 8) | (ushort)(uVar8 >> 0x16) & 0xff;
      }
      else {
        if ((uVar8 & 0xc0000000) != 0) {
          uVar8 = (int)-uVar8 >> 0x1f & 0x3fffffff;
        }
        param_10[2] = (ushort)((uVar8 & 0x3fffffff) >> 0xe);
      }
      iVar3 = av_pix_fmt_desc_get(0x123);
      if (iVar3 == 0) goto LAB_0002b04c;
      if ((int)((uint)*(byte *)(iVar3 + 7) << 0x1f) < 0) {
        if ((uVar13 & 0xc0000000) != 0) {
          uVar13 = -0x20002000 - local_64 >> 0x1f & 0x3fffffff;
        }
        param_10[3] = (ushort)((uVar13 >> 0xe & 0xff) << 8) | (ushort)(uVar13 >> 0x16) & 0xff;
      }
      else {
        if ((uVar13 & 0xc0000000) != 0) {
          uVar13 = -0x20002000 - local_64 >> 0x1f & 0x3fffffff;
        }
        param_10[3] = (ushort)((uVar13 & 0x3fffffff) >> 0xe);
      }
      iVar3 = av_pix_fmt_desc_get(0x123);
      if (iVar3 == 0) goto LAB_0002b04c;
      uVar13 = iVar10 + iVar9;
      if ((int)((uint)*(byte *)(iVar3 + 7) << 0x1f) < 0) {
        if ((uVar13 & 0xc0000000) != 0) {
          uVar13 = (int)-uVar13 >> 0x1f & 0x3fffffff;
        }
        param_10[4] = (ushort)((uVar13 >> 0xe & 0xff) << 8) | (ushort)(uVar13 >> 0x16) & 0xff;
      }
      else {
        if ((uVar13 & 0xc0000000) != 0) {
          uVar13 = (int)-uVar13 >> 0x1f & 0x3fffffff;
        }
        param_10[4] = (ushort)((uVar13 & 0x3fffffff) >> 0xe);
      }
      iVar10 = av_pix_fmt_desc_get(0x123);
      if (iVar10 == 0) goto LAB_0002b04c;
      uVar13 = iVar15 + iVar9;
      if ((int)((uint)*(byte *)(iVar10 + 7) << 0x1f) < 0) {
        if ((uVar13 & 0xc0000000) != 0) {
          uVar13 = (int)-uVar13 >> 0x1f & 0x3fffffff;
        }
        param_10[5] = (ushort)((uVar13 >> 0xe & 0xff) << 8) | (ushort)(uVar13 >> 0x16) & 0xff;
      }
      else {
        if ((uVar13 & 0xc0000000) != 0) {
          uVar13 = (int)-uVar13 >> 0x1f & 0x3fffffff;
        }
        param_10[5] = (ushort)((uVar13 & 0x3fffffff) >> 0xe);
      }
      iVar10 = av_pix_fmt_desc_get(0x123);
      if (iVar10 == 0) goto LAB_0002b04c;
      uVar13 = iVar11 + iVar9;
      if ((int)((uint)*(byte *)(iVar10 + 7) << 0x1f) < 0) {
        if ((uVar13 & 0xc0000000) != 0) {
          uVar13 = (int)-uVar13 >> 0x1f & 0x3fffffff;
        }
        param_10[6] = (ushort)((uVar13 >> 0xe & 0xff) << 8) | (ushort)(uVar13 >> 0x16) & 0xff;
      }
      else {
        if ((uVar13 & 0xc0000000) != 0) {
          uVar13 = (int)-uVar13 >> 0x1f & 0x3fffffff;
        }
        param_10[6] = (ushort)((uVar13 & 0x3fffffff) >> 0xe);
      }
      iVar10 = av_pix_fmt_desc_get(0x123);
      if (iVar10 == 0) goto LAB_0002b04c;
      if ((int)((uint)*(byte *)(iVar10 + 7) << 0x1f) < 0) {
        if ((uVar14 & 0xc0000000) != 0) {
          uVar14 = -0x20002000 - local_60 >> 0x1f & 0x3fffffff;
        }
        param_10[7] = (ushort)((uVar14 >> 0xe & 0xff) << 8) | (ushort)(uVar14 >> 0x16) & 0xff;
      }
      else {
        if ((uVar14 & 0xc0000000) != 0) {
          uVar14 = -0x20002000 - local_60 >> 0x1f & 0x3fffffff;
        }
        param_10[7] = (ushort)((uVar14 & 0x3fffffff) >> 0xe);
      }
      param_10 = param_10 + 8;
      iVar12 = iVar12 + 4;
    } while (iVar12 != iVar2 << 2);
  }
  return;
}
