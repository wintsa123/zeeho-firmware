// 功能：实现 av_frame_get_buffer：查询、读取或获取所需数据；调用 av_sample_fmt_is_planar、av_get_channel_layout_nb_channels、av_samples_get_buffer_size、av_mallocz、av_freep，操作全局量 LAB_00020ac8、LAB_00020a2a，根据条件分支处理，包含循环遍历。
// 名称：av_frame_get_buffer
// 地址：0x20874
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_frame_get_buffer(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;

  if ((int)param_1[0x14] < 0) {
    return -0x16;
  }
  if (((int)param_1[0x11] < 1) || ((int)param_1[0x12] < 1)) {
    if ((int)param_1[0x13] < 1) {
      return -0x16;
    }
    if ((param_1[0x59] == 0 && param_1[0x58] == 0) && ((int)param_1[0x74] < 1)) {
      return -0x16;
    }
    iVar1 = av_sample_fmt_is_planar();
    iVar7 = param_1[0x74];
    if (iVar7 == 0) {
      iVar7 = av_get_channel_layout_nb_channels(param_1[0x58],param_1[0x59]);
      param_1[0x74] = iVar7;
    }
    iVar2 = param_1[8];
    if (iVar1 == 0) {
      if (iVar2 == 0) {
        iVar1 = av_samples_get_buffer_size(param_1 + 8,iVar7,param_1[0x13],param_1[0x14],param_2);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar2 = param_1[8];
      }
      iVar7 = 1;
      param_1[0x10] = param_1;
      iVar1 = 1;
    }
    else {
      if ((iVar2 == 0) &&
         (iVar1 = av_samples_get_buffer_size(param_1 + 8,iVar7,param_1[0x13],param_1[0x14],param_2),
         iVar1 < 0)) {
        return iVar1;
      }
      if (iVar7 < 9) {
        param_1[0x10] = param_1;
        if (iVar7 < 1) {
          return 0;
        }
        iVar2 = param_1[8];
        iVar1 = iVar7;
      }
      else {
        if (iVar7 < 0x1fffffff) {
          uVar6 = av_mallocz(iVar7 << 2);
          param_1[0x10] = uVar6;
        }
        else {
          param_1[0x10] = 0;
          if (0x1ffffffe < iVar7 + -8) {
            param_1[0x62] = 0;
            goto LAB_00020ac8;
          }
        }
        iVar1 = av_mallocz((iVar7 + -8) * 4);
        param_1[0x62] = iVar1;
        if (iVar1 == 0 || param_1[0x10] == 0) {
LAB_00020ac8:
          av_freep(param_1 + 0x10);
          av_freep(param_1 + 0x62);
          return -0xc;
        }
        param_1[99] = iVar7 + -8;
        iVar2 = param_1[8];
        iVar1 = 8;
      }
    }
    puVar9 = param_1 + -1;
    iVar8 = 0;
    while( true ) {
      iVar2 = av_buffer_alloc(iVar2);
      puVar9[0x5b] = iVar2;
      if (iVar2 == 0) break;
      uVar6 = *(undefined4 *)(iVar2 + 4);
      iVar2 = param_1[0x10];
      puVar9 = puVar9 + 1;
      *puVar9 = uVar6;
      *(undefined4 *)(iVar2 + iVar8 * 4) = uVar6;
      iVar8 = iVar8 + 1;
      if (iVar1 <= iVar8) {
        if (iVar7 < 9) {
          return 0;
        }
        iVar2 = param_1[0x62];
        iVar1 = 0;
        while( true ) {
          iVar10 = iVar1 * 4;
          uVar6 = av_buffer_alloc(param_1[8]);
          *(undefined4 *)(iVar2 + iVar1 * 4) = uVar6;
          iVar2 = param_1[0x62];
          iVar8 = *(int *)(iVar2 + iVar1 * 4);
          iVar1 = iVar1 + 1;
          if (iVar8 == 0) break;
          *(undefined4 *)(param_1[0x10] + iVar10 + 0x20) = *(undefined4 *)(iVar8 + 4);
          if (iVar7 + -8 == iVar1) {
            return 0;
          }
        }
        break;
      }
      iVar2 = param_1[8];
    }
  }
  else {
    iVar1 = av_pix_fmt_desc_get();
    if (iVar1 == 0) {
      return -0x16;
    }
    iVar7 = av_image_check_size(param_1[0x11],param_1[0x12],0);
    if (iVar7 < 0) {
      return iVar7;
    }
    uVar3 = param_1[8];
    if ((uVar3 == 0) && (0 < param_2)) {
      iVar7 = 1;
      do {
        uVar3 = -iVar7;
        iVar2 = param_1[0x11] + iVar7;
        iVar7 = iVar7 * 2;
        iVar2 = av_image_fill_linesizes(param_1 + 8,param_1[0x14],uVar3 & iVar2 - 1U);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar4 = param_1[8];
        if ((param_2 - 1U & uVar4) == 0) {
          uVar3 = 0;
          if (uVar4 == 0) goto LAB_00020a2a;
          break;
        }
      } while (iVar7 <= param_2);
      uVar5 = -param_2;
      uVar3 = (param_2 + uVar4) - 1 & uVar5;
      param_1[8] = uVar3;
      if (param_1[9] != 0) {
        param_1[9] = (param_1[9] + param_2) - 1U & uVar5;
        if (param_1[10] != 0) {
          param_1[10] = (param_2 + param_1[10]) - 1U & uVar5;
          if (param_1[0xb] != 0) {
            param_1[0xb] = uVar5 & (param_2 + param_1[0xb]) - 1U;
          }
        }
      }
    }
LAB_00020a2a:
    uVar4 = 0xffffffff;
    iVar7 = 1;
    puVar9 = param_1;
    while (uVar3 != 0) {
      uVar5 = param_1[0x12] + 0x1f & 0xffffffe0;
      if (uVar4 < 2) {
        iVar2 = av_buffer_alloc(0x1f - ((int)-uVar5 >> *(sbyte *)(iVar1 + 6)) * uVar3);
        puVar9[0x5a] = iVar2;
        if (iVar2 == 0) goto LAB_000208f0;
        *puVar9 = *(undefined4 *)(iVar2 + 4);
      }
      else {
        iVar2 = av_buffer_alloc(uVar3 * uVar5 + 0x1f);
        puVar9[0x5a] = iVar2;
        if (iVar2 == 0) goto LAB_000208f0;
        *puVar9 = *(undefined4 *)(iVar2 + 4);
        if (iVar7 == 4) break;
      }
      puVar9 = puVar9 + 1;
      uVar4 = iVar7 - 1;
      uVar3 = param_1[iVar7 + 8];
      iVar7 = iVar7 + 1;
    }
    if ((*(byte *)(iVar1 + 7) & 0x42) == 0) {
LAB_00020a76:
      param_1[0x10] = param_1;
      return 0;
    }
    av_buffer_unref(param_1 + 0x5b);
    iVar1 = av_buffer_alloc(0x400);
    param_1[0x5b] = iVar1;
    if (iVar1 != 0) {
      param_1[1] = *(undefined4 *)(iVar1 + 4);
      goto LAB_00020a76;
    }
  }
LAB_000208f0:
  av_frame_unref(param_1);
  return -0xc;
}
