// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0002d724，根据条件分支处理。
// 名称：FUN_0002d1c0
// 地址：0x2d1c0
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0002d1c0(int param_1,int param_2,undefined4 *param_3,int *param_4,undefined4 param_5,
                 ushort *param_6,int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *local_58;
  int *local_3c;
  int *local_38;
  int *local_34;

  piVar7 = (int *)*param_3;
  local_58 = piVar7;
  if (param_8 < 0x800) {
    iVar2 = param_7 + 1 >> 1;
    if (0 < iVar2) {
      local_3c = (int *)(*param_4 + -4);
      piVar11 = (int *)(param_2 + 4);
      do {
        piVar4 = local_58 + 1;
        iVar10 = *local_58 + -0x40000 >> 2;
        local_3c = local_3c + 1;
        iVar9 = *(int *)(param_1 + 0x3c48) * ((*piVar11 >> 2) - *(int *)(param_1 + 0x3c44)) + 0x2000
        ;
        iVar5 = *local_3c + -0x40000 >> 2;
        iVar6 = *(int *)(param_1 + 0x3c48) * ((piVar11[-1] >> 2) - *(int *)(param_1 + 0x3c44)) +
                0x2000;
        iVar8 = *(int *)(param_1 + 0x3c50) * iVar5 + *(int *)(param_1 + 0x3c54) * iVar10;
        iVar10 = *(int *)(param_1 + 0x3c58) * iVar10;
        iVar5 = *(int *)(param_1 + 0x3c4c) * iVar5;
        iVar1 = av_pix_fmt_desc_get(0x123);
        if (iVar1 == 0) {
LAB_0002d724:
          av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
                 0x283);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        uVar3 = iVar6 + iVar5;
        if ((*(byte *)(iVar1 + 7) & 1) == 0) {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          *param_6 = (ushort)((uVar3 & 0x3fffffff) >> 0xe);
        }
        else {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          *param_6 = (ushort)((uVar3 >> 0xe & 0xff) << 8) | (ushort)(uVar3 >> 0x16) & 0xff;
        }
        iVar1 = av_pix_fmt_desc_get(0x123);
        if (iVar1 == 0) goto LAB_0002d724;
        uVar3 = iVar6 + iVar8;
        if ((*(byte *)(iVar1 + 7) & 1) == 0) {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          param_6[1] = (ushort)((uVar3 & 0x3fffffff) >> 0xe);
        }
        else {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          param_6[1] = (ushort)((uVar3 >> 0xe & 0xff) << 8) | (ushort)(uVar3 >> 0x16) & 0xff;
        }
        iVar1 = av_pix_fmt_desc_get(0x123);
        if (iVar1 == 0) goto LAB_0002d724;
        uVar3 = iVar6 + iVar10;
        if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          param_6[2] = (ushort)((uVar3 >> 0xe & 0xff) << 8) | (ushort)(uVar3 >> 0x16) & 0xff;
        }
        else {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          param_6[2] = (ushort)((uVar3 & 0x3fffffff) >> 0xe);
        }
        iVar1 = av_pix_fmt_desc_get(0x123);
        if (iVar1 == 0) goto LAB_0002d724;
        *(undefined1 *)(param_6 + 3) = 0xff;
        *(undefined1 *)((int)param_6 + 7) = 0xff;
        iVar1 = av_pix_fmt_desc_get(0x123);
        if (iVar1 == 0) goto LAB_0002d724;
        uVar3 = iVar5 + iVar9;
        if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          param_6[4] = (ushort)((uVar3 >> 0xe & 0xff) << 8) | (ushort)(uVar3 >> 0x16) & 0xff;
        }
        else {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          param_6[4] = (ushort)((uVar3 & 0x3fffffff) >> 0xe);
        }
        iVar1 = av_pix_fmt_desc_get(0x123);
        if (iVar1 == 0) goto LAB_0002d724;
        uVar3 = iVar8 + iVar9;
        if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          param_6[5] = (ushort)((uVar3 >> 0xe & 0xff) << 8) | (ushort)(uVar3 >> 0x16) & 0xff;
        }
        else {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          param_6[5] = (ushort)((uVar3 & 0x3fffffff) >> 0xe);
        }
        iVar1 = av_pix_fmt_desc_get(0x123);
        if (iVar1 == 0) goto LAB_0002d724;
        uVar3 = iVar9 + iVar10;
        if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          param_6[6] = (ushort)((uVar3 >> 0xe & 0xff) << 8) | (ushort)(uVar3 >> 0x16) & 0xff;
        }
        else {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          param_6[6] = (ushort)((uVar3 & 0x3fffffff) >> 0xe);
        }
        iVar10 = av_pix_fmt_desc_get(0x123);
        if (iVar10 == 0) goto LAB_0002d724;
        piVar11 = piVar11 + 2;
        *(undefined1 *)(param_6 + 7) = 0xff;
        *(undefined1 *)((int)param_6 + 0xf) = 0xff;
        param_6 = param_6 + 8;
        local_58 = piVar4;
      } while (piVar4 != piVar7 + iVar2);
    }
  }
  else {
    iVar2 = param_7 + 1 >> 1;
    if (0 < iVar2) {
      local_3c = (int *)(param_3[1] + -4);
      piVar11 = (int *)(param_2 + 4);
      local_34 = (int *)(*param_4 + -4);
      local_38 = (int *)(param_4[1] + -4);
      do {
        piVar4 = local_58 + 1;
        local_34 = local_34 + 1;
        local_3c = local_3c + 1;
        local_38 = local_38 + 1;
        iVar10 = *local_58 + *local_3c + -0x80000 >> 3;
        iVar5 = *local_34 + *local_38 + -0x80000 >> 3;
        iVar9 = *(int *)(param_1 + 0x3c48) * ((*piVar11 >> 2) - *(int *)(param_1 + 0x3c44)) + 0x2000
        ;
        iVar6 = *(int *)(param_1 + 0x3c48) * ((piVar11[-1] >> 2) - *(int *)(param_1 + 0x3c44)) +
                0x2000;
        iVar8 = *(int *)(param_1 + 0x3c50) * iVar5 + *(int *)(param_1 + 0x3c54) * iVar10;
        iVar10 = *(int *)(param_1 + 0x3c58) * iVar10;
        iVar5 = *(int *)(param_1 + 0x3c4c) * iVar5;
        iVar1 = av_pix_fmt_desc_get(0x123);
        if (iVar1 == 0) goto LAB_0002d724;
        uVar3 = iVar6 + iVar5;
        if ((*(byte *)(iVar1 + 7) & 1) == 0) {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          *param_6 = (ushort)((uVar3 & 0x3fffffff) >> 0xe);
        }
        else {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          *param_6 = (ushort)((uVar3 >> 0xe & 0xff) << 8) | (ushort)(uVar3 >> 0x16) & 0xff;
        }
        iVar1 = av_pix_fmt_desc_get(0x123);
        if (iVar1 == 0) goto LAB_0002d724;
        uVar3 = iVar6 + iVar8;
        if ((*(byte *)(iVar1 + 7) & 1) == 0) {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          param_6[1] = (ushort)((uVar3 & 0x3fffffff) >> 0xe);
        }
        else {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          param_6[1] = (ushort)((uVar3 >> 0xe & 0xff) << 8) | (ushort)(uVar3 >> 0x16) & 0xff;
        }
        iVar1 = av_pix_fmt_desc_get(0x123);
        if (iVar1 == 0) goto LAB_0002d724;
        uVar3 = iVar6 + iVar10;
        if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          param_6[2] = (ushort)((uVar3 >> 0xe & 0xff) << 8) | (ushort)(uVar3 >> 0x16) & 0xff;
        }
        else {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          param_6[2] = (ushort)((uVar3 & 0x3fffffff) >> 0xe);
        }
        iVar1 = av_pix_fmt_desc_get(0x123);
        if (iVar1 == 0) goto LAB_0002d724;
        *(undefined1 *)(param_6 + 3) = 0xff;
        *(undefined1 *)((int)param_6 + 7) = 0xff;
        iVar1 = av_pix_fmt_desc_get(0x123);
        if (iVar1 == 0) goto LAB_0002d724;
        uVar3 = iVar5 + iVar9;
        if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          param_6[4] = (ushort)((uVar3 >> 0xe & 0xff) << 8) | (ushort)(uVar3 >> 0x16) & 0xff;
        }
        else {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          param_6[4] = (ushort)((uVar3 & 0x3fffffff) >> 0xe);
        }
        iVar1 = av_pix_fmt_desc_get(0x123);
        if (iVar1 == 0) goto LAB_0002d724;
        uVar3 = iVar8 + iVar9;
        if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          param_6[5] = (ushort)((uVar3 >> 0xe & 0xff) << 8) | (ushort)(uVar3 >> 0x16) & 0xff;
        }
        else {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          param_6[5] = (ushort)((uVar3 & 0x3fffffff) >> 0xe);
        }
        iVar1 = av_pix_fmt_desc_get(0x123);
        if (iVar1 == 0) goto LAB_0002d724;
        uVar3 = iVar9 + iVar10;
        if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          param_6[6] = (ushort)((uVar3 >> 0xe & 0xff) << 8) | (ushort)(uVar3 >> 0x16) & 0xff;
        }
        else {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          param_6[6] = (ushort)((uVar3 & 0x3fffffff) >> 0xe);
        }
        iVar10 = av_pix_fmt_desc_get(0x123);
        if (iVar10 == 0) goto LAB_0002d724;
        piVar11 = piVar11 + 2;
        *(undefined1 *)(param_6 + 7) = 0xff;
        *(undefined1 *)((int)param_6 + 0xf) = 0xff;
        param_6 = param_6 + 8;
        local_58 = piVar4;
      } while (piVar4 != piVar7 + iVar2);
    }
  }
  return;
}
