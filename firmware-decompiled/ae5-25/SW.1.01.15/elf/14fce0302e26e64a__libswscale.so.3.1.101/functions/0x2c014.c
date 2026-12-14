// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0002c41a，根据条件分支处理。
// 名称：FUN_0002c014
// 地址：0x2c014
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0002c014(int param_1,int *param_2,int *param_3,int *param_4,int *param_5,ushort *param_6,
                 int param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;

  iVar13 = param_7 + 1 >> 1;
  iVar8 = *param_2;
  iVar4 = param_2[1];
  iVar15 = *param_5;
  iVar11 = param_5[1];
  iVar9 = 0x1000 - param_8;
  if (0 < iVar13) {
    local_68 = (int *)(*param_3 + -4);
    local_5c = (int *)(param_4[1] + -4);
    local_60 = (int *)(*param_4 + -4);
    iVar18 = 4;
    local_64 = (int *)(param_3[1] + -4);
    iVar19 = 0;
    do {
      local_68 = local_68 + 1;
      local_64 = local_64 + 1;
      local_5c = local_5c + 1;
      local_60 = local_60 + 1;
      iVar16 = *local_68 * (0x1000 - param_9) + *local_64 * param_9 + -0x40000000 >> 0xe;
      iVar12 = *local_60 * (0x1000 - param_9) + *local_5c * param_9 + -0x40000000 >> 0xe;
      iVar10 = *(int *)(param_1 + 0x3c48) *
               ((*(int *)(iVar8 + iVar19 * 8) * iVar9 + *(int *)(iVar4 + iVar19 * 8) * param_8 >>
                0xe) - *(int *)(param_1 + 0x3c44)) + 0x2000;
      iVar14 = *(int *)(param_1 + 0x3c48) *
               ((*(int *)(iVar8 + iVar18) * iVar9 + *(int *)(iVar4 + iVar18) * param_8 >> 0xe) -
               *(int *)(param_1 + 0x3c44)) + 0x2000;
      iVar5 = *(int *)(param_1 + 0x3c50) * iVar12 + *(int *)(param_1 + 0x3c54) * iVar16;
      iVar2 = *(int *)(iVar15 + iVar19 * 8) * iVar9 + *(int *)(iVar11 + iVar19 * 8) * param_8 >> 1;
      iVar12 = *(int *)(param_1 + 0x3c4c) * iVar12;
      iVar1 = *(int *)(iVar15 + iVar18) * iVar9 + *(int *)(iVar11 + iVar18) * param_8 >> 1;
      iVar16 = *(int *)(param_1 + 0x3c58) * iVar16;
      iVar3 = av_pix_fmt_desc_get(0x124);
      uVar17 = iVar2 + 0x2000;
      uVar6 = iVar1 + 0x2000;
      if (iVar3 == 0) {
LAB_0002c41a:
        av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
               0x283);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar7 = iVar10 + iVar12;
      if ((*(byte *)(iVar3 + 7) & 1) == 0) {
        if ((uVar7 & 0xc0000000) != 0) {
          uVar7 = (int)-uVar7 >> 0x1f & 0x3fffffff;
        }
        *param_6 = (ushort)((uVar7 & 0x3fffffff) >> 0xe);
      }
      else {
        if ((uVar7 & 0xc0000000) != 0) {
          uVar7 = (int)-uVar7 >> 0x1f & 0x3fffffff;
        }
        *param_6 = (ushort)((uVar7 >> 0xe & 0xff) << 8) | (ushort)(uVar7 >> 0x16) & 0xff;
      }
      iVar3 = av_pix_fmt_desc_get(0x124);
      if (iVar3 == 0) goto LAB_0002c41a;
      uVar7 = iVar5 + iVar10;
      if ((*(byte *)(iVar3 + 7) & 1) == 0) {
        if ((uVar7 & 0xc0000000) != 0) {
          uVar7 = (int)-uVar7 >> 0x1f & 0x3fffffff;
        }
        param_6[1] = (ushort)((uVar7 & 0x3fffffff) >> 0xe);
      }
      else {
        if ((uVar7 & 0xc0000000) != 0) {
          uVar7 = (int)-uVar7 >> 0x1f & 0x3fffffff;
        }
        param_6[1] = (ushort)((uVar7 >> 0xe & 0xff) << 8) | (ushort)(uVar7 >> 0x16) & 0xff;
      }
      iVar3 = av_pix_fmt_desc_get(0x124);
      if (iVar3 == 0) goto LAB_0002c41a;
      uVar7 = iVar10 + iVar16;
      if ((int)((uint)*(byte *)(iVar3 + 7) << 0x1f) < 0) {
        if ((uVar7 & 0xc0000000) != 0) {
          uVar7 = (int)-uVar7 >> 0x1f & 0x3fffffff;
        }
        param_6[2] = (ushort)((uVar7 >> 0xe & 0xff) << 8) | (ushort)(uVar7 >> 0x16) & 0xff;
      }
      else {
        if ((uVar7 & 0xc0000000) != 0) {
          uVar7 = (int)-uVar7 >> 0x1f & 0x3fffffff;
        }
        param_6[2] = (ushort)((uVar7 & 0x3fffffff) >> 0xe);
      }
      iVar3 = av_pix_fmt_desc_get(0x124);
      if (iVar3 == 0) goto LAB_0002c41a;
      if ((int)((uint)*(byte *)(iVar3 + 7) << 0x1f) < 0) {
        if ((uVar17 & 0xc0000000) != 0) {
          uVar17 = -0x2000 - iVar2 >> 0x1f & 0x3fffffff;
        }
        param_6[3] = (ushort)((uVar17 >> 0xe & 0xff) << 8) | (ushort)(uVar17 >> 0x16) & 0xff;
      }
      else {
        if ((uVar17 & 0xc0000000) != 0) {
          uVar17 = -0x2000 - iVar2 >> 0x1f & 0x3fffffff;
        }
        param_6[3] = (ushort)((uVar17 & 0x3fffffff) >> 0xe);
      }
      iVar2 = av_pix_fmt_desc_get(0x124);
      if (iVar2 == 0) goto LAB_0002c41a;
      uVar17 = iVar12 + iVar14;
      if ((int)((uint)*(byte *)(iVar2 + 7) << 0x1f) < 0) {
        if ((uVar17 & 0xc0000000) != 0) {
          uVar17 = (int)-uVar17 >> 0x1f & 0x3fffffff;
        }
        param_6[4] = (ushort)((uVar17 >> 0xe & 0xff) << 8) | (ushort)(uVar17 >> 0x16) & 0xff;
      }
      else {
        if ((uVar17 & 0xc0000000) != 0) {
          uVar17 = (int)-uVar17 >> 0x1f & 0x3fffffff;
        }
        param_6[4] = (ushort)((uVar17 & 0x3fffffff) >> 0xe);
      }
      iVar2 = av_pix_fmt_desc_get(0x124);
      if (iVar2 == 0) goto LAB_0002c41a;
      uVar17 = iVar5 + iVar14;
      if ((*(byte *)(iVar2 + 7) & 1) == 0) {
        if ((uVar17 & 0xc0000000) != 0) {
          uVar17 = (int)-uVar17 >> 0x1f & 0x3fffffff;
        }
        param_6[5] = (ushort)((uVar17 & 0x3fffffff) >> 0xe);
      }
      else {
        if ((uVar17 & 0xc0000000) != 0) {
          uVar17 = (int)-uVar17 >> 0x1f & 0x3fffffff;
        }
        param_6[5] = (ushort)((uVar17 >> 0xe & 0xff) << 8) | (ushort)(uVar17 >> 0x16) & 0xff;
      }
      iVar2 = av_pix_fmt_desc_get(0x124);
      if (iVar2 == 0) goto LAB_0002c41a;
      uVar17 = iVar14 + iVar16;
      if ((int)((uint)*(byte *)(iVar2 + 7) << 0x1f) < 0) {
        if ((uVar17 & 0xc0000000) != 0) {
          uVar17 = (int)-uVar17 >> 0x1f & 0x3fffffff;
        }
        param_6[6] = (ushort)((uVar17 >> 0xe & 0xff) << 8) | (ushort)(uVar17 >> 0x16) & 0xff;
      }
      else {
        if ((uVar17 & 0xc0000000) != 0) {
          uVar17 = (int)-uVar17 >> 0x1f & 0x3fffffff;
        }
        param_6[6] = (ushort)((uVar17 & 0x3fffffff) >> 0xe);
      }
      iVar2 = av_pix_fmt_desc_get(0x124);
      if (iVar2 == 0) goto LAB_0002c41a;
      if ((*(byte *)(iVar2 + 7) & 1) == 0) {
        if ((uVar6 & 0xc0000000) != 0) {
          uVar6 = -0x2000 - iVar1 >> 0x1f & 0x3fffffff;
        }
        param_6[7] = (ushort)((uVar6 & 0x3fffffff) >> 0xe);
      }
      else {
        if ((uVar6 & 0xc0000000) != 0) {
          uVar6 = -0x2000 - iVar1 >> 0x1f & 0x3fffffff;
        }
        param_6[7] = (ushort)((uVar6 >> 0xe & 0xff) << 8) | (ushort)(uVar6 >> 0x16) & 0xff;
      }
      iVar19 = iVar19 + 1;
      param_6 = param_6 + 8;
      iVar18 = iVar18 + 8;
    } while (iVar19 != iVar13);
  }
  return;
}
