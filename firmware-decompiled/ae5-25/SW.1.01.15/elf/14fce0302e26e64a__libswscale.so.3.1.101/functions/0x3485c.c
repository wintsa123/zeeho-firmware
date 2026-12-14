// 功能：实现 sws_scale：中止执行流程或报告断言失败；调用 av_log、av_pix_fmt_desc_get、abort、av_malloc、memcpy，使用字符串 "One of the input parameters to sws_scale() is…"，并访问全局量 LAB_00035424，按多分支选择处理路径。
// 名称：sws_scale
// 地址：0x3485c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int sws_scale(int param_1,undefined4 *param_2,int *param_3,int param_4,int param_5,
             undefined4 *param_6,int *param_7)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  void *__s;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  int iVar18;
  ushort *puVar19;
  undefined4 *puVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  ushort *puVar27;
  int iVar28;
  uint uVar29;
  size_t __n;
  int *piVar30;
  int iVar31;
  bool bVar32;
  uint local_bc;
  ushort *local_ac;
  ushort *local_88;
  ushort *local_84;
  int local_80;
  int local_7c;
  ushort *local_78;
  int local_74;
  ushort *local_6c;
  ushort *local_68;
  int local_64;
  int local_60;
  int local_5c;
  ushort *local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if ((param_7 == (int *)0x0 || param_3 == (int *)0x0) ||
     (param_6 == (undefined4 *)0x0 || param_2 == (undefined4 *)0x0)) {
    av_log(param_1,0x10,
           "One of the input parameters to sws_scale() is NULL, please check the calling code\n");
    return 0;
  }
  if ((*(int *)(param_1 + 0x78) != 0 && param_4 == 0) &&
     (*(int *)(*(int *)(param_1 + 0x78) + 0xc) == param_5)) {
    iVar11 = sws_scale();
    if (iVar11 < 0) {
      return iVar11;
    }
    iVar11 = sws_scale(*(undefined4 *)(param_1 + 0x7c),param_1 + 0x90,param_1 + 0x80,0,
                       *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x10),param_6,param_7);
    return iVar11;
  }
  local_68 = (ushort *)*param_2;
  local_64 = param_2[1];
  local_60 = param_2[2];
  local_5c = param_2[3];
  local_4c = param_6[3];
  local_58 = (ushort *)*param_6;
  local_54 = param_6[1];
  local_50 = param_6[2];
  if (param_5 == 0) {
    return 0;
  }
  iVar11 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x38));
  uVar16 = *(byte *)(iVar11 + 8) & 3;
  if ((((param_2[uVar16] == 0) || (param_3[uVar16] == 0)) ||
      (uVar16 = *(byte *)(iVar11 + 10) & 3, param_2[uVar16] == 0)) ||
     (((param_3[uVar16] == 0 || (uVar16 = *(byte *)(iVar11 + 0xc) & 3, param_2[uVar16] == 0)) ||
      ((param_3[uVar16] == 0 ||
       ((uVar16 = *(byte *)(iVar11 + 0xe) & 3, param_2[uVar16] == 0 || (param_3[uVar16] == 0))))))))
  {
    av_log(param_1,0x10,"bad src image pointers\n");
    return 0;
  }
  iVar11 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
  uVar16 = *(byte *)(iVar11 + 8) & 3;
  if ((((((param_6[uVar16] == 0) || (param_7[uVar16] == 0)) ||
        (uVar16 = *(byte *)(iVar11 + 10) & 3, param_6[uVar16] == 0)) ||
       ((param_7[uVar16] == 0 || (uVar16 = *(byte *)(iVar11 + 0xc) & 3, param_6[uVar16] == 0)))) ||
      (param_7[uVar16] == 0)) ||
     ((uVar16 = *(byte *)(iVar11 + 0xe) & 3, param_6[uVar16] == 0 || (param_7[uVar16] == 0)))) {
    av_log(param_1,0x10,"bad dst image pointers\n");
    return 0;
  }
  if (*(int *)(param_1 + 0x60) == 0) {
    if (param_4 == 0) {
      *(undefined4 *)(param_1 + 0x60) = 1;
    }
    else {
      if (param_4 + param_5 != *(int *)(param_1 + 0xc)) {
        av_log(param_1,0x10,"Slices start in the middle!\n");
        return 0;
      }
      *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
    }
  }
  iVar11 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x38));
  if (iVar11 == 0) goto LAB_00035424;
  if ((*(byte *)(iVar11 + 7) & 0x42) != 0) {
    piVar30 = (int *)(param_1 + 0x9c);
    uVar16 = 0;
    uVar17 = *(undefined4 *)(param_1 + 0x34);
    iVar11 = *(int *)(param_1 + 0x38);
    do {
      if (iVar11 == 0xb) {
        uVar23 = *(uint *)(param_2[1] + uVar16 * 4);
        uVar15 = (uVar23 & 0xffffff) >> 0x10;
        uVar22 = (uVar23 & 0xffff) >> 8;
        uVar29 = uVar23 >> 0x18;
        uVar26 = uVar23 & 0xff;
        uVar23 = uVar23 & 0xff000000;
LAB_00034e14:
        local_bc = (int)(uVar26 * 0x3838 + uVar15 * -0x1301 + uVar22 * -0x2538 + 0x404000) >> 0xf;
        uVar13 = (int)(uVar26 * 0xc88 + uVar15 * 0x20de + uVar22 * 0x4087 + 0x84000) >> 0xf;
LAB_00034e4c:
        local_bc = local_bc & 0xff;
      }
      else {
        if (iVar11 == 0x16) {
          uVar23 = 0xff000000;
          uVar15 = ((int)uVar16 >> 5) * 0x24;
          uVar29 = 0xff;
          uVar22 = ((uVar16 & 0x1f) >> 2) * 0x24;
          uVar26 = (uVar16 & 3) * 0x55;
          goto LAB_00034e14;
        }
        if (iVar11 == 0x13) {
          uVar23 = 0xff000000;
          uVar22 = ((uVar16 & 0x3f) >> 3) * 0x24;
          uVar29 = 0xff;
          uVar26 = ((int)uVar16 >> 6) * 0x55;
          uVar15 = (uVar16 & 7) * 0x24;
          goto LAB_00034e14;
        }
        if (iVar11 == 0x18) {
          uVar29 = uVar16 & 1;
          uVar23 = (int)uVar16 >> 3;
        }
        else {
          if (iVar11 == 0x42 || iVar11 == 8) {
            uVar23 = 0xff000000;
            uVar29 = 0xff;
            uVar15 = uVar16;
            uVar26 = uVar16;
            uVar22 = uVar16;
            goto LAB_00034e14;
          }
          uVar23 = uVar16 & 1;
          uVar29 = (int)uVar16 >> 3;
        }
        uVar26 = uVar29 * 0xff;
        uVar15 = uVar23 * 0xff;
        uVar14 = (uVar16 & 7) >> 1;
        uVar22 = uVar14 * 0x55;
        uVar13 = (int)(uVar29 * 0xc7b78 + uVar23 * 0x20bd22 + uVar14 * 0x156cd3 + 0x84000) >> 0xf;
        if ((uVar13 & 0xffffff00) != 0) {
          uVar13 = 0xff;
        }
        local_bc = (int)(uVar29 * 0x37ffc8 + uVar23 * -0x12edff + uVar14 * -0xc5b98 + 0x404000) >>
                   0xf;
        if ((local_bc & 0xffffff00) == 0) {
          uVar23 = 0xff000000;
          uVar29 = 0xff;
          goto LAB_00034e4c;
        }
        uVar23 = 0xff000000;
        uVar29 = 0xff;
        local_bc = (uint)(byte)((int)-local_bc >> 0x1f);
      }
      uVar14 = (int)(uVar26 * -0x91c + uVar15 * 0x3838 + uVar22 * -0x2f1d + 0x404000) >> 0xf;
      if ((uVar14 & 0xffffff00) != 0) {
        uVar14 = (int)-uVar14 >> 0x1f;
      }
      piVar30[1] = uVar13 + local_bc * 0x100 + (uVar14 & 0xff) * 0x10000 + uVar23;
      switch(uVar17) {
      case 2:
      case 0x1c:
        piVar30[0x101] = uVar23 + uVar15 + uVar22 * 0x100 + uVar26 * 0x10000;
        break;
      default:
        piVar30[0x101] = uVar23 + uVar26 + uVar22 * 0x100 + uVar15 * 0x10000;
        break;
      case 0x1b:
        piVar30[0x101] = uVar29 + uVar15 * 0x100 + uVar22 * 0x10000 + uVar26 * 0x1000000;
        break;
      case 0x1d:
        piVar30[0x101] = uVar29 + uVar26 * 0x100 + uVar22 * 0x10000 + uVar15 * 0x1000000;
      }
      uVar16 = uVar16 + 1;
      piVar30 = piVar30 + 1;
    } while (uVar16 != 0x100);
  }
  if ((*(int *)(param_1 + 0x3c24) == 0) || (*(int *)(param_1 + 0x3c28) != 0)) {
LAB_00034bf8:
    local_6c = (ushort *)0x0;
  }
  else {
    iVar21 = *(int *)(param_1 + 0x34);
    iVar11 = av_pix_fmt_desc_get(iVar21);
    if (iVar11 == 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
             0x302);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((iVar21 != 0xb) && (-1 < *(char *)(iVar11 + 7))) goto LAB_00034bf8;
    iVar11 = *param_3;
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    local_6c = (ushort *)av_malloc(param_5 * iVar11 + 0x20);
    puVar19 = local_68;
    if (local_6c == (ushort *)0x0) {
      return -0xc;
    }
    iVar11 = *param_3;
    if (iVar11 < 0) {
      puVar27 = (ushort *)((int)local_6c - iVar11 * (param_5 + -1));
    }
    else {
      puVar27 = local_6c;
    }
    if (0 < param_5) {
      iVar12 = 0;
      __n = *(int *)(param_1 + 8) * 4;
      iVar21 = 0;
      do {
        memcpy((void *)((int)puVar27 + iVar12),(void *)((int)puVar19 + iVar12),__n);
        iVar28 = *(int *)(param_1 + 0x3c24);
        if (iVar28 <= (int)__n) {
          iVar24 = iVar28 + iVar12 + (int)puVar27;
          do {
            *(undefined1 *)(iVar24 + -1) = 0xff;
            iVar24 = iVar24 + 4;
          } while ((int)puVar27 + iVar12 + (__n - iVar28 & 0xfffffffc) + iVar28 + 4 != iVar24);
        }
        iVar21 = iVar21 + 1;
        iVar12 = iVar12 + iVar11;
      } while (param_5 != iVar21);
    }
    local_68 = puVar27;
  }
  if ((*(int *)(param_1 + 0x3c2c) != 0) &&
     (((*(int *)(param_1 + 0x3c30) == 0 || (*(int *)(param_1 + 8) != *(int *)(param_1 + 0x5cb8))) ||
      (*(int *)(param_1 + 0xc) != *(int *)(param_1 + 0x10))))) {
    iVar11 = *param_3;
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    local_6c = (ushort *)av_malloc(param_5 * iVar11 + 0x20);
    if (local_6c == (ushort *)0x0) {
      return -0xc;
    }
    iVar11 = *param_3;
    if (iVar11 < 0) {
      puVar19 = (ushort *)((int)local_6c - iVar11 * (param_5 + -1));
      av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x38));
    }
    else {
      iVar21 = iVar11 >> 1;
      local_84 = local_68;
      iVar12 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x38));
      if ((0 < param_5) && (5 < iVar11)) {
        sVar1 = *(short *)(param_1 + 0x6d4c);
        sVar2 = *(short *)(param_1 + 0x6d4e);
        sVar3 = *(short *)(param_1 + 0x6d44);
        sVar4 = *(short *)(param_1 + 0x6d46);
        sVar7 = *(short *)(param_1 + 0x6d50);
        sVar5 = *(short *)(param_1 + 0x6d48);
        sVar8 = *(short *)(param_1 + 0x6d56);
        iVar11 = *(int *)(param_1 + 0x6d34);
        sVar9 = *(short *)(param_1 + 0x6d58);
        sVar10 = *(short *)(param_1 + 0x6d54);
        iVar28 = *(int *)(param_1 + 0x6d38);
        local_80 = 0;
        local_88 = local_6c;
        do {
          iVar24 = 0;
          puVar19 = local_84;
          puVar27 = local_88;
          do {
            if ((*(byte *)(iVar12 + 7) & 1) == 0) {
              uVar15 = (uint)*puVar19;
              uVar16 = (uint)puVar19[1];
              uVar26 = (uint)puVar19[2];
            }
            else {
              uVar15 = (*puVar19 & 0xff) << 8 | (uint)(*puVar19 >> 8);
              uVar16 = (puVar19[1] & 0xff) << 8 | (uint)(puVar19[1] >> 8);
              uVar26 = (puVar19[2] & 0xff) << 8 | (uint)(puVar19[2] >> 8);
            }
            iVar31 = (int)*(short *)(iVar11 + ((int)uVar15 >> 4) * 2);
            iVar18 = (int)*(short *)(iVar11 + ((int)uVar16 >> 4) * 2);
            iVar25 = (int)*(short *)(iVar11 + ((int)uVar26 >> 4) * 2);
            uVar16 = iVar25 * sVar5 + iVar31 * sVar3 + iVar18 * sVar4 >> 0xc;
            if (0xffe < (int)uVar16) {
              uVar16 = 0xfff;
            }
            uVar15 = iVar25 * sVar7 + iVar31 * sVar1 + iVar18 * sVar2 >> 0xc;
            uVar6 = *(ushort *)(iVar28 + (uVar16 & ~((int)uVar16 >> 0x1f)) * 2);
            if (0xffe < (int)uVar15) {
              uVar15 = 0xfff;
            }
            uVar16 = iVar25 * sVar9 + iVar31 * sVar10 + iVar18 * sVar8 >> 0xc;
            uVar15 = uVar15 & ~((int)uVar15 >> 0x1f);
            if (0xffe < (int)uVar16) {
              uVar16 = 0xfff;
            }
            uVar16 = uVar16 & ~((int)uVar16 >> 0x1f);
            if ((*(byte *)(iVar12 + 7) & 1) == 0) {
              *puVar27 = uVar6 << 4;
              puVar27[1] = *(short *)(iVar28 + uVar15 * 2) << 4;
              puVar27[2] = *(short *)(iVar28 + uVar16 * 2) << 4;
            }
            else {
              *puVar27 = uVar6 << 0xc | uVar6 >> 4 & 0xff;
              uVar6 = *(ushort *)(iVar28 + uVar15 * 2);
              puVar27[1] = uVar6 << 0xc | uVar6 >> 4 & 0xff;
              uVar6 = *(ushort *)(iVar28 + uVar16 * 2);
              puVar27[2] = uVar6 << 0xc | uVar6 >> 4 & 0xff;
            }
            iVar18 = iVar24 + 5;
            puVar27 = puVar27 + 3;
            puVar19 = puVar19 + 3;
            iVar24 = iVar24 + 3;
          } while (iVar18 < iVar21);
          local_84 = local_84 + iVar21;
          local_80 = local_80 + 1;
          local_88 = local_88 + iVar21;
        } while (param_5 != local_80);
      }
      puVar19 = local_6c;
    }
    local_68 = puVar19;
  }
  if (((param_4 == 0) && (*(int *)(param_1 + 0x914) << 0xc < 0)) &&
     ((*(int *)(param_1 + 0x6dc4) == 3 && (__s = *(void **)(param_1 + 0x3be0), __s != (void *)0x0)))
     ) {
    for (puVar20 = (undefined4 *)(param_1 + 0x3be4);
        memset(__s,0,(*(int *)(param_1 + 0x5cb8) + 2) * 4),
        puVar20 != (undefined4 *)(param_1 + 0x3bf0); puVar20 = puVar20 + 1) {
      __s = (void *)*puVar20;
    }
  }
  if (*(int *)(param_1 + 0x60) == 1) {
    local_48 = *param_3;
    local_44 = param_3[1];
    local_40 = param_3[2];
    local_3c = param_3[3];
    local_38 = *param_7;
    local_30 = param_7[2];
    local_34 = param_7[1];
    local_2c = param_7[3];
    FUN_00033478(&local_68,*(undefined4 *)(param_1 + 0x38));
    FUN_00033478(&local_58,*(undefined4 *)(param_1 + 0x34));
    iVar21 = *(int *)(param_1 + 0xc);
    iVar11 = param_4 + param_5;
    bVar32 = iVar11 == iVar21;
    if (bVar32) {
      iVar21 = 0;
      iVar11 = param_1;
    }
    if (bVar32) {
      *(int *)(iVar11 + 0x60) = iVar21;
    }
    local_7c = (**(code **)(param_1 + 4))
                         (param_1,&local_68,&local_48,param_4,param_5,&local_58,&local_38);
  }
  else {
    local_48 = -*param_3;
    local_44 = -param_3[1];
    local_68 = (ushort *)((param_5 + -1) * *param_3 + (int)local_68);
    local_40 = -param_3[2];
    local_3c = -param_3[3];
    local_38 = -*param_7;
    local_34 = -param_7[1];
    local_30 = -param_7[2];
    local_2c = -param_7[3];
    iVar11 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x38));
    if (iVar11 == 0) {
LAB_00035424:
      av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
             0x337);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((*(byte *)(iVar11 + 7) & 0x42) == 0) {
      iVar11 = (param_5 >> (*(uint *)(param_1 + 0x50) & 0xff)) + -1;
      local_64 = param_3[1] * iVar11 + local_64;
    }
    else {
      iVar11 = (param_5 >> (*(uint *)(param_1 + 0x50) & 0xff)) + -1;
    }
    iVar12 = *(int *)(param_1 + 0x10) + -1;
    iVar21 = (*(int *)(param_1 + 0x10) >> (*(uint *)(param_1 + 0x58) & 0xff)) + -1;
    local_54 = param_7[1] * iVar21 + local_54;
    local_50 = param_7[2] * iVar21 + local_50;
    local_58 = (ushort *)(*param_7 * iVar12 + (int)local_58);
    local_4c = param_7[3] * iVar12 + local_4c;
    local_60 = param_3[2] * iVar11 + local_60;
    local_5c = param_3[3] * (param_5 + -1) + local_5c;
    FUN_00033478(&local_68,*(undefined4 *)(param_1 + 0x38));
    FUN_00033478(&local_58,*(undefined4 *)(param_1 + 0x34));
    if (param_4 == 0) {
      *(undefined4 *)(param_1 + 0x60) = 0;
    }
    local_7c = (**(code **)(param_1 + 4))
                         (param_1,&local_68,&local_48,(*(int *)(param_1 + 0xc) - param_4) - param_5,
                          param_5,&local_58,&local_38);
  }
  if ((*(int *)(param_1 + 0x3c30) != 0) &&
     (((*(int *)(param_1 + 0x3c2c) == 0 || (*(int *)(param_1 + 8) != *(int *)(param_1 + 0x5cb8))) ||
      (*(int *)(param_1 + 0xc) != *(int *)(param_1 + 0x10))))) {
    iVar21 = *param_7;
    local_78 = local_58;
    iVar12 = iVar21 / 2;
    iVar11 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
    if ((0 < local_7c) && (5 < iVar21)) {
      piVar30 = (int *)(param_1 + 0x6d3c);
      local_74 = 0;
      do {
        iVar21 = 0;
        puVar19 = local_78;
        do {
          if ((*(byte *)(iVar11 + 7) & 1) == 0) {
            uVar16 = (uint)puVar19[1];
            uVar26 = (uint)puVar19[2];
            uVar15 = (uint)*puVar19;
          }
          else {
            uVar16 = (puVar19[1] & 0xff) << 8 | (uint)(puVar19[1] >> 8);
            uVar26 = (puVar19[2] & 0xff) << 8 | (uint)(puVar19[2] >> 8);
            uVar15 = (*puVar19 & 0xff) << 8 | (uint)(*puVar19 >> 8);
          }
          local_ac = puVar19 + 2;
          iVar28 = *(int *)(param_1 + 0x6d40);
          sVar1 = *(short *)(iVar28 + ((int)uVar15 >> 4) * 2);
          sVar2 = *(short *)(iVar28 + ((int)uVar16 >> 4) * 2);
          sVar3 = *(short *)(iVar28 + ((int)uVar26 >> 4) * 2);
          uVar26 = (int)sVar3 * (int)*(short *)(param_1 + 0x6d68) +
                   (int)sVar1 * (int)*(short *)(param_1 + 0x6d64) +
                   (int)*(short *)(param_1 + 0x6d66) * (int)sVar2 >> 0xc;
          uVar15 = (int)sVar3 * (int)*(short *)(param_1 + 28000) +
                   (int)sVar1 * (int)*(short *)(param_1 + 0x6d5c) +
                   (int)*(short *)(param_1 + 0x6d5e) * (int)sVar2 >> 0xc;
          uVar16 = (int)sVar3 * (int)*(short *)(param_1 + 0x6d70) +
                   (int)sVar1 * (int)*(short *)(param_1 + 0x6d6c) +
                   (int)*(short *)(param_1 + 0x6d6e) * (int)sVar2 >> 0xc;
          if (0xffe < (int)uVar15) {
            uVar15 = 0xfff;
          }
          if (0xffe < (int)uVar26) {
            uVar26 = 0xfff;
          }
          uVar6 = *(ushort *)(*piVar30 + (uVar15 & ~((int)uVar15 >> 0x1f)) * 2);
          uVar26 = uVar26 & ~((int)uVar26 >> 0x1f);
          if (0xffe < (int)uVar16) {
            uVar16 = 0xfff;
          }
          uVar16 = uVar16 & ~((int)uVar16 >> 0x1f);
          if ((*(byte *)(iVar11 + 7) & 1) == 0) {
            *puVar19 = uVar6 << 4;
            puVar19[1] = *(short *)(*piVar30 + uVar26 * 2) << 4;
            *local_ac = *(short *)(*piVar30 + uVar16 * 2) << 4;
          }
          else {
            *puVar19 = uVar6 << 0xc | uVar6 >> 4 & 0xff;
            uVar6 = *(ushort *)(*piVar30 + uVar26 * 2);
            puVar19[1] = uVar6 << 0xc | uVar6 >> 4 & 0xff;
            uVar6 = *(ushort *)(*piVar30 + uVar16 * 2);
            *local_ac = uVar6 << 0xc | uVar6 >> 4 & 0xff;
          }
          iVar28 = iVar21 + 5;
          puVar19 = puVar19 + 3;
          iVar21 = iVar21 + 3;
        } while (iVar28 < iVar12);
        local_78 = local_78 + iVar12;
        local_74 = local_74 + 1;
      } while (local_7c != local_74);
    }
  }
  av_free(local_6c);
  return local_7c;
}
