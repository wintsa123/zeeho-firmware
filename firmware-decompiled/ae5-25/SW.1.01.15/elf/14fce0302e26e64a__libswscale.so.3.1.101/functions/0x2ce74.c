// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0002d194，根据条件分支处理。
// 名称：FUN_0002ce74
// 地址：0x2ce74
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0002ce74(int param_1,int *param_2,int *param_3,int *param_4,undefined4 param_5,
                 ushort *param_6,int param_7,int param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *local_5c;
  int *local_50;
  int *local_4c;
  int *local_48;

  piVar5 = (int *)*param_3;
  iVar3 = param_7 + 1 >> 1;
  if (0 < iVar3) {
    local_50 = (int *)(param_3[1] + -4);
    local_4c = (int *)(*param_4 + -4);
    piVar11 = (int *)(*param_2 + 4);
    local_48 = (int *)(param_4[1] + -4);
    piVar10 = (int *)(param_2[1] + 4);
    local_5c = piVar5;
    do {
      piVar6 = local_5c + 1;
      local_50 = local_50 + 1;
      local_48 = local_48 + 1;
      local_4c = local_4c + 1;
      iVar7 = *local_4c * (0x1000 - param_9) + *local_48 * param_9 + -0x40000000 >> 0xe;
      iVar12 = *local_50 * param_9 + *local_5c * (0x1000 - param_9) + -0x40000000 >> 0xe;
      iVar4 = *(int *)(param_1 + 0x3c48) *
              ((piVar11[-1] * (0x1000 - param_8) + piVar10[-1] * param_8 >> 0xe) -
              *(int *)(param_1 + 0x3c44)) + 0x2000;
      iVar9 = *(int *)(param_1 + 0x3c48) *
              ((*piVar11 * (0x1000 - param_8) + *piVar10 * param_8 >> 0xe) -
              *(int *)(param_1 + 0x3c44)) + 0x2000;
      iVar8 = *(int *)(param_1 + 0x3c50) * iVar7 + *(int *)(param_1 + 0x3c54) * iVar12;
      iVar7 = *(int *)(param_1 + 0x3c4c) * iVar7;
      iVar12 = *(int *)(param_1 + 0x3c58) * iVar12;
      iVar1 = av_pix_fmt_desc_get(0x123);
      if (iVar1 == 0) {
LAB_0002d194:
        av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
               0x283);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar2 = iVar4 + iVar7;
      if ((*(byte *)(iVar1 + 7) & 1) == 0) {
        if ((uVar2 & 0xc0000000) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f & 0x3fffffff;
        }
        *param_6 = (ushort)((uVar2 & 0x3fffffff) >> 0xe);
      }
      else {
        if ((uVar2 & 0xc0000000) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f & 0x3fffffff;
        }
        *param_6 = (ushort)((uVar2 >> 0xe & 0xff) << 8) | (ushort)(uVar2 >> 0x16) & 0xff;
      }
      iVar1 = av_pix_fmt_desc_get(0x123);
      if (iVar1 == 0) goto LAB_0002d194;
      uVar2 = iVar4 + iVar8;
      if ((*(byte *)(iVar1 + 7) & 1) == 0) {
        if ((uVar2 & 0xc0000000) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f & 0x3fffffff;
        }
        param_6[1] = (ushort)((uVar2 & 0x3fffffff) >> 0xe);
      }
      else {
        if ((uVar2 & 0xc0000000) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f & 0x3fffffff;
        }
        param_6[1] = (ushort)((uVar2 >> 0xe & 0xff) << 8) | (ushort)(uVar2 >> 0x16) & 0xff;
      }
      iVar1 = av_pix_fmt_desc_get(0x123);
      if (iVar1 == 0) goto LAB_0002d194;
      uVar2 = iVar4 + iVar12;
      if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
        if ((uVar2 & 0xc0000000) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f & 0x3fffffff;
        }
        param_6[2] = (ushort)((uVar2 >> 0xe & 0xff) << 8) | (ushort)(uVar2 >> 0x16) & 0xff;
      }
      else {
        if ((uVar2 & 0xc0000000) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f & 0x3fffffff;
        }
        param_6[2] = (ushort)((uVar2 & 0x3fffffff) >> 0xe);
      }
      iVar1 = av_pix_fmt_desc_get(0x123);
      if (iVar1 == 0) goto LAB_0002d194;
      *(undefined1 *)(param_6 + 3) = 0xff;
      *(undefined1 *)((int)param_6 + 7) = 0xff;
      iVar1 = av_pix_fmt_desc_get(0x123);
      if (iVar1 == 0) goto LAB_0002d194;
      uVar2 = iVar7 + iVar9;
      if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
        if ((uVar2 & 0xc0000000) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f & 0x3fffffff;
        }
        param_6[4] = (ushort)((uVar2 >> 0xe & 0xff) << 8) | (ushort)(uVar2 >> 0x16) & 0xff;
      }
      else {
        if ((uVar2 & 0xc0000000) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f & 0x3fffffff;
        }
        param_6[4] = (ushort)((uVar2 & 0x3fffffff) >> 0xe);
      }
      iVar7 = av_pix_fmt_desc_get(0x123);
      if (iVar7 == 0) goto LAB_0002d194;
      uVar2 = iVar8 + iVar9;
      if ((int)((uint)*(byte *)(iVar7 + 7) << 0x1f) < 0) {
        if ((uVar2 & 0xc0000000) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f & 0x3fffffff;
        }
        param_6[5] = (ushort)((uVar2 >> 0xe & 0xff) << 8) | (ushort)(uVar2 >> 0x16) & 0xff;
      }
      else {
        if ((uVar2 & 0xc0000000) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f & 0x3fffffff;
        }
        param_6[5] = (ushort)((uVar2 & 0x3fffffff) >> 0xe);
      }
      iVar7 = av_pix_fmt_desc_get(0x123);
      if (iVar7 == 0) goto LAB_0002d194;
      uVar2 = iVar9 + iVar12;
      if ((int)((uint)*(byte *)(iVar7 + 7) << 0x1f) < 0) {
        if ((uVar2 & 0xc0000000) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f & 0x3fffffff;
        }
        param_6[6] = (ushort)((uVar2 >> 0xe & 0xff) << 8) | (ushort)(uVar2 >> 0x16) & 0xff;
      }
      else {
        if ((uVar2 & 0xc0000000) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f & 0x3fffffff;
        }
        param_6[6] = (ushort)((uVar2 & 0x3fffffff) >> 0xe);
      }
      iVar7 = av_pix_fmt_desc_get(0x123);
      if (iVar7 == 0) goto LAB_0002d194;
      *(undefined1 *)(param_6 + 7) = 0xff;
      piVar11 = piVar11 + 2;
      *(undefined1 *)((int)param_6 + 0xf) = 0xff;
      piVar10 = piVar10 + 2;
      param_6 = param_6 + 8;
      local_5c = piVar6;
    } while (piVar6 != piVar5 + iVar3);
  }
  return;
}
