// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0002da5c，根据条件分支处理。
// 名称：FUN_0002d750
// 地址：0x2d750
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0002d750(int param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6,
                 int param_7,int param_8,undefined4 param_9,ushort *param_10,int param_11)

{
  int *piVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_2c;

  iVar2 = param_11 + 1 >> 1;
  if (0 < iVar2) {
    iVar12 = 0;
    local_2c = -0x10000;
    do {
      if (param_4 < 1) {
        iVar7 = 0;
        iVar6 = iVar7;
      }
      else {
        iVar8 = -0x40000000;
        psVar10 = (short *)(param_2 + -2);
        iVar6 = -0x40000000;
        piVar1 = param_3;
        do {
          piVar3 = piVar1 + 1;
          psVar10 = psVar10 + 1;
          iVar6 = *(int *)(*piVar1 + iVar12 * 2) * (int)*psVar10 + iVar6;
          iVar8 = *(int *)(*piVar1 + iVar12 * 2 + 4) * (int)*psVar10 + iVar8;
          piVar1 = piVar3;
        } while (piVar3 != param_3 + param_4);
        iVar7 = (iVar6 >> 0xe) + 0x10000;
        iVar6 = (iVar8 >> 0xe) + 0x10000;
      }
      if (param_8 < 1) {
        iVar8 = local_2c;
        iVar11 = local_2c;
      }
      else {
        iVar8 = -0x40000000;
        iVar11 = -0x40000000;
        psVar10 = (short *)(param_5 + -2);
        piVar1 = (int *)(param_7 + -4);
        piVar3 = param_6;
        do {
          piVar4 = piVar3 + 1;
          piVar1 = piVar1 + 1;
          psVar10 = psVar10 + 1;
          iVar11 = *(int *)(*piVar3 + iVar12) * (int)*psVar10 + iVar11;
          iVar8 = *(int *)(*piVar1 + iVar12) * (int)*psVar10 + iVar8;
          piVar3 = piVar4;
        } while (piVar4 != param_6 + param_8);
        iVar8 = iVar8 >> 0xe;
        iVar11 = iVar11 >> 0xe;
      }
      iVar9 = *(int *)(param_1 + 0x3c50) * iVar8 + *(int *)(param_1 + 0x3c54) * iVar11;
      iVar7 = *(int *)(param_1 + 0x3c48) * (iVar7 - *(int *)(param_1 + 0x3c44)) + 0x2000;
      iVar13 = *(int *)(param_1 + 0x3c48) * (iVar6 - *(int *)(param_1 + 0x3c44)) + 0x2000;
      iVar8 = *(int *)(param_1 + 0x3c4c) * iVar8;
      iVar11 = *(int *)(param_1 + 0x3c58) * iVar11;
      iVar6 = av_pix_fmt_desc_get(0x124);
      if (iVar6 == 0) {
LAB_0002da5c:
        av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
               0x283);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar5 = iVar7 + iVar8;
      if ((*(byte *)(iVar6 + 7) & 1) == 0) {
        if ((uVar5 & 0xc0000000) != 0) {
          uVar5 = (int)-uVar5 >> 0x1f & 0x3fffffff;
        }
        *param_10 = (ushort)((uVar5 & 0x3fffffff) >> 0xe);
      }
      else {
        if ((uVar5 & 0xc0000000) != 0) {
          uVar5 = (int)-uVar5 >> 0x1f & 0x3fffffff;
        }
        *param_10 = (ushort)((uVar5 >> 0xe & 0xff) << 8) | (ushort)(uVar5 >> 0x16) & 0xff;
      }
      iVar6 = av_pix_fmt_desc_get(0x124);
      if (iVar6 == 0) goto LAB_0002da5c;
      uVar5 = iVar7 + iVar9;
      if ((*(byte *)(iVar6 + 7) & 1) == 0) {
        if ((uVar5 & 0xc0000000) != 0) {
          uVar5 = (int)-uVar5 >> 0x1f & 0x3fffffff;
        }
        param_10[1] = (ushort)((uVar5 & 0x3fffffff) >> 0xe);
      }
      else {
        if ((uVar5 & 0xc0000000) != 0) {
          uVar5 = (int)-uVar5 >> 0x1f & 0x3fffffff;
        }
        param_10[1] = (ushort)((uVar5 >> 0xe & 0xff) << 8) | (ushort)(uVar5 >> 0x16) & 0xff;
      }
      iVar6 = av_pix_fmt_desc_get(0x124);
      if (iVar6 == 0) goto LAB_0002da5c;
      uVar5 = iVar7 + iVar11;
      if ((int)((uint)*(byte *)(iVar6 + 7) << 0x1f) < 0) {
        if ((uVar5 & 0xc0000000) != 0) {
          uVar5 = (int)-uVar5 >> 0x1f & 0x3fffffff;
        }
        param_10[2] = (ushort)((uVar5 >> 0xe & 0xff) << 8) | (ushort)(uVar5 >> 0x16) & 0xff;
      }
      else {
        if ((uVar5 & 0xc0000000) != 0) {
          uVar5 = (int)-uVar5 >> 0x1f & 0x3fffffff;
        }
        param_10[2] = (ushort)((uVar5 & 0x3fffffff) >> 0xe);
      }
      iVar6 = av_pix_fmt_desc_get(0x124);
      if (iVar6 == 0) goto LAB_0002da5c;
      *(undefined1 *)(param_10 + 3) = 0xff;
      *(undefined1 *)((int)param_10 + 7) = 0xff;
      iVar6 = av_pix_fmt_desc_get(0x124);
      if (iVar6 == 0) goto LAB_0002da5c;
      uVar5 = iVar8 + iVar13;
      if ((int)((uint)*(byte *)(iVar6 + 7) << 0x1f) < 0) {
        if ((uVar5 & 0xc0000000) != 0) {
          uVar5 = (int)-uVar5 >> 0x1f & 0x3fffffff;
        }
        param_10[4] = (ushort)((uVar5 >> 0xe & 0xff) << 8) | (ushort)(uVar5 >> 0x16) & 0xff;
      }
      else {
        if ((uVar5 & 0xc0000000) != 0) {
          uVar5 = (int)-uVar5 >> 0x1f & 0x3fffffff;
        }
        param_10[4] = (ushort)((uVar5 & 0x3fffffff) >> 0xe);
      }
      iVar6 = av_pix_fmt_desc_get(0x124);
      if (iVar6 == 0) goto LAB_0002da5c;
      uVar5 = iVar9 + iVar13;
      if ((int)((uint)*(byte *)(iVar6 + 7) << 0x1f) < 0) {
        if ((uVar5 & 0xc0000000) != 0) {
          uVar5 = (int)-uVar5 >> 0x1f & 0x3fffffff;
        }
        param_10[5] = (ushort)((uVar5 >> 0xe & 0xff) << 8) | (ushort)(uVar5 >> 0x16) & 0xff;
      }
      else {
        if ((uVar5 & 0xc0000000) != 0) {
          uVar5 = (int)-uVar5 >> 0x1f & 0x3fffffff;
        }
        param_10[5] = (ushort)((uVar5 & 0x3fffffff) >> 0xe);
      }
      iVar6 = av_pix_fmt_desc_get(0x124);
      if (iVar6 == 0) goto LAB_0002da5c;
      uVar5 = iVar13 + iVar11;
      if ((int)((uint)*(byte *)(iVar6 + 7) << 0x1f) < 0) {
        if ((uVar5 & 0xc0000000) != 0) {
          uVar5 = (int)-uVar5 >> 0x1f & 0x3fffffff;
        }
        param_10[6] = (ushort)((uVar5 >> 0xe & 0xff) << 8) | (ushort)(uVar5 >> 0x16) & 0xff;
      }
      else {
        if ((uVar5 & 0xc0000000) != 0) {
          uVar5 = (int)-uVar5 >> 0x1f & 0x3fffffff;
        }
        param_10[6] = (ushort)((uVar5 & 0x3fffffff) >> 0xe);
      }
      iVar6 = av_pix_fmt_desc_get(0x124);
      if (iVar6 == 0) goto LAB_0002da5c;
      *(undefined1 *)(param_10 + 7) = 0xff;
      *(undefined1 *)((int)param_10 + 0xf) = 0xff;
      iVar12 = iVar12 + 4;
      param_10 = param_10 + 8;
    } while (iVar12 != iVar2 << 2);
  }
  return;
}
