// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0002958e，根据条件分支处理。
// 名称：FUN_000290bc
// 地址：0x290bc
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_000290bc(int param_1,int *param_2,undefined4 *param_3,int *param_4,undefined4 param_5,
                 ushort *param_6,int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *local_3c;
  int *local_38;
  int *local_34;

  piVar6 = (int *)*param_3;
  iVar2 = param_7 + 1 >> 1;
  if (param_8 < 0x800) {
    if (0 < iVar2) {
      local_3c = (int *)(*param_4 + -4);
      piVar11 = piVar6;
      do {
        piVar10 = piVar11 + 1;
        local_3c = local_3c + 1;
        iVar9 = *piVar11 + -0x40000 >> 2;
        iVar4 = *local_3c + -0x40000 >> 2;
        iVar8 = *(int *)(param_1 + 0x3c48) * ((param_2[1] >> 2) - *(int *)(param_1 + 0x3c44)) +
                0x2000;
        iVar5 = *(int *)(param_1 + 0x3c48) * ((*param_2 >> 2) - *(int *)(param_1 + 0x3c44)) + 0x2000
        ;
        iVar7 = *(int *)(param_1 + 0x3c50) * iVar4 + *(int *)(param_1 + 0x3c54) * iVar9;
        iVar9 = *(int *)(param_1 + 0x3c58) * iVar9;
        iVar4 = *(int *)(param_1 + 0x3c4c) * iVar4;
        iVar1 = av_pix_fmt_desc_get(0x2a);
        if (iVar1 == 0) {
LAB_0002958e:
          av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
                 0x283);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        uVar3 = iVar5 + iVar4;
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
        iVar1 = av_pix_fmt_desc_get(0x2a);
        if (iVar1 == 0) goto LAB_0002958e;
        uVar3 = iVar5 + iVar7;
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
        iVar1 = av_pix_fmt_desc_get(0x2a);
        if (iVar1 == 0) goto LAB_0002958e;
        uVar3 = iVar5 + iVar9;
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
        iVar1 = av_pix_fmt_desc_get(0x2a);
        if (iVar1 == 0) goto LAB_0002958e;
        uVar3 = iVar4 + iVar8;
        if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          param_6[3] = (ushort)((uVar3 >> 0xe & 0xff) << 8) | (ushort)(uVar3 >> 0x16) & 0xff;
        }
        else {
          if ((uVar3 & 0xc0000000) != 0) {
            uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
          }
          param_6[3] = (ushort)((uVar3 & 0x3fffffff) >> 0xe);
        }
        iVar1 = av_pix_fmt_desc_get(0x2a);
        if (iVar1 == 0) goto LAB_0002958e;
        uVar3 = iVar7 + iVar8;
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
        iVar1 = av_pix_fmt_desc_get(0x2a);
        if (iVar1 == 0) goto LAB_0002958e;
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
        param_6 = param_6 + 6;
        param_2 = param_2 + 2;
        piVar11 = piVar10;
      } while (piVar10 != piVar6 + iVar2);
    }
  }
  else if (0 < iVar2) {
    local_38 = (int *)(param_3[1] + -4);
    local_34 = (int *)(*param_4 + -4);
    local_3c = (int *)(param_4[1] + -4);
    piVar11 = piVar6;
    do {
      piVar10 = piVar11 + 1;
      local_38 = local_38 + 1;
      local_34 = local_34 + 1;
      iVar9 = *piVar11 + *local_38 + -0x80000 >> 3;
      local_3c = local_3c + 1;
      iVar4 = *local_34 + *local_3c + -0x80000 >> 3;
      iVar8 = *(int *)(param_1 + 0x3c48) * ((param_2[1] >> 2) - *(int *)(param_1 + 0x3c44)) + 0x2000
      ;
      iVar5 = *(int *)(param_1 + 0x3c48) * ((*param_2 >> 2) - *(int *)(param_1 + 0x3c44)) + 0x2000;
      iVar7 = *(int *)(param_1 + 0x3c50) * iVar4 + *(int *)(param_1 + 0x3c54) * iVar9;
      iVar9 = *(int *)(param_1 + 0x3c58) * iVar9;
      iVar4 = *(int *)(param_1 + 0x3c4c) * iVar4;
      iVar1 = av_pix_fmt_desc_get(0x2a);
      if (iVar1 == 0) goto LAB_0002958e;
      uVar3 = iVar5 + iVar4;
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
      iVar1 = av_pix_fmt_desc_get(0x2a);
      if (iVar1 == 0) goto LAB_0002958e;
      uVar3 = iVar5 + iVar7;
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
      iVar1 = av_pix_fmt_desc_get(0x2a);
      if (iVar1 == 0) goto LAB_0002958e;
      uVar3 = iVar5 + iVar9;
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
      iVar1 = av_pix_fmt_desc_get(0x2a);
      if (iVar1 == 0) goto LAB_0002958e;
      uVar3 = iVar4 + iVar8;
      if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
        if ((uVar3 & 0xc0000000) != 0) {
          uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
        }
        param_6[3] = (ushort)((uVar3 >> 0xe & 0xff) << 8) | (ushort)(uVar3 >> 0x16) & 0xff;
      }
      else {
        if ((uVar3 & 0xc0000000) != 0) {
          uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
        }
        param_6[3] = (ushort)((uVar3 & 0x3fffffff) >> 0xe);
      }
      iVar1 = av_pix_fmt_desc_get(0x2a);
      if (iVar1 == 0) goto LAB_0002958e;
      uVar3 = iVar7 + iVar8;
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
      iVar1 = av_pix_fmt_desc_get(0x2a);
      if (iVar1 == 0) goto LAB_0002958e;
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
      param_6 = param_6 + 6;
      param_2 = param_2 + 2;
      piVar11 = piVar10;
    } while (piVar10 != piVar6 + iVar2);
  }
  return;
}
