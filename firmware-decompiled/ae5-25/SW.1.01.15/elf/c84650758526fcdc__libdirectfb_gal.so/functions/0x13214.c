// 功能：实现 galBlit2：处理相关业务逻辑；调用 gcoHAL_GetHardwareType、gcoHAL_SetHardwareType、_FlushPendingPrimitives、checkConvert_valid_rectangle、gal_native_format2bpp，使用字符串 "_Blit2NoMultiSrcFeature"，并访问全局量 LAB_00013264，根据条件分支处理。
// 名称：galBlit2
// 地址：0x13214
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

undefined4
galBlit2(int param_1,int param_2,int *param_3,int param_4,int param_5,int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint local_64;
  uint local_60;
  int local_5c;
  int local_58;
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

  local_5c = 0;
  gcoHAL_GetHardwareType(0,&local_5c);
  gcoHAL_SetHardwareType(0,2);
  if (((*(char *)(param_2 + 0x124fc) != '\0') && (*(char *)(param_2 + 0x124fd) == '\0')) &&
     ((uint)(param_3[3] * param_3[2]) < *(uint *)(_FlushPendingPrimitives + param_2))) {
    return 0;
  }
  if (*(int *)(param_1 + 0x1b8) != 1) {
    iVar15 = _FlushPendingPrimitives(param_1,param_2);
    if (-1 < iVar15) {
      *(undefined4 *)(param_1 + 0x1b8) = 1;
      goto LAB_00013264;
    }
    goto LAB_000132b4;
  }
LAB_00013264:
  if (*(int *)(param_1 + 0x94) != 0) {
    if (*(int *)(param_1 + 0x94) == 1) {
      iVar8 = param_3[2];
      local_48 = param_3[1];
      iVar15 = param_3[3];
      local_44 = *(int *)(param_1 + 0x78) - (iVar8 + *param_3);
      local_40 = local_48 + iVar15;
      param_3[2] = iVar15;
      local_38 = param_7;
      local_34 = param_6;
      local_3c = iVar8 + local_44;
      param_3[3] = iVar8;
      local_2c = iVar8 + param_6;
      local_30 = iVar15 + param_7;
      goto LAB_000132f2;
    }
LAB_00013270:
    if (local_5c != 2) {
      gcoHAL_SetHardwareType(0);
    }
    iVar15 = -0xd;
    goto LAB_00013286;
  }
  local_44 = param_3[1];
  iVar15 = param_3[2];
  local_48 = *param_3;
  iVar8 = param_3[3];
  local_40 = local_48 + iVar15;
  local_38 = param_6;
  local_30 = iVar15 + param_6;
  local_34 = param_7;
  local_3c = local_44 + iVar8;
  local_2c = iVar8 + param_7;
LAB_000132f2:
  if (*(int *)(param_1 + 0x10c) == 0) {
    local_54 = param_5;
    local_58 = param_4;
  }
  else {
    if (*(int *)(param_1 + 0x10c) != 1) goto LAB_00013270;
    local_54 = *(int *)(param_1 + 0xf4) - (param_4 + iVar8);
    local_58 = param_5;
  }
  local_4c = iVar8 + local_54;
  local_50 = iVar15 + local_58;
  checkConvert_valid_rectangle(1,&local_48,&local_58);
  checkConvert_valid_rectangle(1,&local_38,&local_58);
  gal_native_format2bpp(*(undefined4 *)(param_1 + 0xd8),&local_64);
  iVar7 = local_34;
  iVar6 = local_38;
  iVar2 = local_54;
  iVar8 = local_58;
  uVar16 = local_64;
  iVar10 = *(int *)(param_1 + 0x9c);
  iVar11 = *(int *)(param_1 + 200);
  gal_native_format2bpp(*(undefined4 *)(param_1 + 0x90),&local_64);
  iVar5 = local_44;
  iVar4 = local_48;
  iVar3 = local_54;
  iVar1 = local_58;
  iVar12 = *(int *)(param_1 + 0x54);
  iVar13 = *(int *)(param_1 + 0x80);
  iVar15 = gco2D_QueryU32(*(undefined4 *)(param_1 + 0x10),0,&local_60);
  if (iVar15 < 0) {
LAB_000132b4:
    if (local_5c == 2) goto LAB_00013286;
  }
  else {
    if (*(char *)(param_2 + 0x1e) != '\0') {
      uVar16 = iVar11 * (iVar7 - iVar2) + (iVar6 - iVar8) * (uVar16 >> 3) + iVar10;
      uVar17 = iVar13 * (iVar5 - iVar3) + (iVar4 - iVar1) * (local_64 >> 3) + iVar12;
      if ((local_60 & (uVar16 | uVar17)) == 0) {
        iVar15 = gco2D_SetCurrentSourceIndex(*(undefined4 *)(param_1 + 0x10),0);
        if (((((-1 < iVar15) &&
              (iVar15 = gco2D_DisableAlphaBlend(*(undefined4 *)(param_1 + 0x10)), -1 < iVar15)) &&
             ((iVar15 = gco2D_SetPixelMultiplyModeAdvanced(*(undefined4 *)(param_1 + 0x10),0,0,0,0),
              -1 < iVar15 &&
              ((iVar15 = gco2D_SetColorSourceAdvanced
                                   (*(undefined4 *)(param_1 + 0x10),uVar16,
                                    *(undefined4 *)(param_1 + 200),*(undefined4 *)(param_1 + 0xd8),
                                    *(undefined4 *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0xc0),
                                    *(undefined4 *)(param_1 + 0xc4),0), -1 < iVar15 &&
               (iVar15 = gco2D_SetSource(*(undefined4 *)(param_1 + 0x10),&local_58), -1 < iVar15))))
             )) && (iVar15 = gco2D_SetROP(*(undefined4 *)(param_1 + 0x10),
                                          *(undefined1 *)(param_1 + 0x12e),
                                          *(undefined1 *)(param_1 + 0x12f)), -1 < iVar15)) &&
           ((iVar15 = gco2D_SetCurrentSourceIndex(*(undefined4 *)(param_1 + 0x10),1), -1 < iVar15 &&
            (iVar15 = *(int *)(param_1 + 0x138) + 0xfffffff,
            iVar8 = *(int *)(param_1 + 0x134) + 0xfffffff,
            iVar15 = gco2D_EnableAlphaBlendAdvanced
                               (*(undefined4 *)(param_1 + 0x10),
                                *(undefined4 *)(*(int *)(param_1 + 500) + iVar8 * 0x10),
                                *(undefined4 *)(*(int *)(param_1 + 0x1f8) + iVar15 * 0x10),
                                *(undefined4 *)(param_1 + 0x148),*(undefined4 *)(param_1 + 0x14c),
                                *(undefined4 *)(*(int *)(param_1 + 500) + iVar8 * 0x10 + 8),
                                *(undefined4 *)(*(int *)(param_1 + 0x1f8) + iVar15 * 0x10 + 8)),
            -1 < iVar15)))) {
          if (*(char *)(param_1 + 0x191) == '\0') {
            uVar9 = *(undefined4 *)(param_1 + 0x1a4);
          }
          else {
            uVar9 = 1;
          }
          if (*(char *)(param_1 + 0x192) == '\0') {
            uVar14 = *(undefined4 *)(param_1 + 0x1ac);
          }
          else {
            uVar14 = 1;
          }
          iVar15 = gco2D_SetPixelMultiplyModeAdvanced
                             (*(undefined4 *)(param_1 + 0x10),uVar9,*(undefined4 *)(param_1 + 0x1a8)
                              ,uVar14,*(undefined4 *)(param_1 + 0x1b0));
          if (((((-1 < iVar15) &&
                (iVar15 = gco2D_SetColorSourceAdvanced
                                    (*(undefined4 *)(param_1 + 0x10),uVar17,
                                     *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x90)
                                     ,*(undefined4 *)(param_1 + 0x94),
                                     *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c)
                                     ,0), -1 < iVar15)) &&
               (iVar15 = gco2D_SetSource(*(undefined4 *)(param_1 + 0x10),&local_58), -1 < iVar15))
              && ((iVar15 = gco2D_SetROP(*(undefined4 *)(param_1 + 0x10),
                                         *(undefined1 *)(param_1 + 0x12e),
                                         *(undefined1 *)(param_1 + 0x12f)), -1 < iVar15 &&
                  (iVar15 = gco2D_SetCurrentSourceIndex(*(undefined4 *)(param_1 + 0x10),0),
                  -1 < iVar15)))) &&
             ((iVar15 = gco2D_SetClipping(*(undefined4 *)(param_1 + 0x10),&local_58), -1 < iVar15 &&
              (iVar15 = gco2D_MultiSourceBlit(*(undefined4 *)(param_1 + 0x10),3,&local_58,1),
              -1 < iVar15)))) goto LAB_000135d6;
        }
        goto LAB_000132b4;
      }
    }
    iVar15 = gco2D_DisableAlphaBlend(*(undefined4 *)(param_1 + 0x10));
    if ((((-1 < iVar15) &&
         (iVar15 = gco2D_SetPixelMultiplyModeAdvanced(*(undefined4 *)(param_1 + 0x10),0,0,0,0),
         -1 < iVar15)) &&
        (iVar15 = gco2D_SetColorSourceAdvanced
                            (*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x9c),
                             *(undefined4 *)(param_1 + 200),*(undefined4 *)(param_1 + 0xd8),
                             *(undefined4 *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0xc0),
                             *(undefined4 *)(param_1 + 0xc4),0), -1 < iVar15)) &&
       (((iVar15 = gco2D_SetTarget(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xe4),
                                   *(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x10c)
                                   ,*(undefined4 *)(param_1 + 0xf4)), -1 < iVar15 &&
         (iVar15 = gco2D_BatchBlit(*(undefined4 *)(param_1 + 0x10),1,&local_38,&local_58,
                                   *(undefined1 *)(param_1 + 0x12e),*(undefined1 *)(param_1 + 0x12f)
                                   ,*(undefined4 *)(param_1 + 0x108)), -1 < iVar15)) &&
        (iVar15 = (*(int *)(param_1 + 0x138) + 0xfffffff) * 0x10,
        iVar8 = (*(int *)(param_1 + 0x134) + 0xfffffff) * 0x10,
        iVar15 = gco2D_EnableAlphaBlendAdvanced
                           (*(undefined4 *)(param_1 + 0x10),
                            *(undefined4 *)(*(int *)(param_1 + 500) + iVar8),
                            *(undefined4 *)(*(int *)(param_1 + 0x1f8) + iVar15),
                            *(undefined4 *)(param_1 + 0x148),*(undefined4 *)(param_1 + 0x14c),
                            *(undefined4 *)(*(int *)(param_1 + 500) + iVar8 + 8),
                            *(undefined4 *)(*(int *)(param_1 + 0x1f8) + iVar15 + 8)), -1 < iVar15)))
       ) {
      uVar9 = 1;
      if (*(char *)(param_1 + 0x191) == '\0') {
        uVar9 = *(undefined4 *)(param_1 + 0x1a4);
      }
      if (*(char *)(param_1 + 0x192) == '\0') {
        uVar14 = *(undefined4 *)(param_1 + 0x1ac);
      }
      else {
        uVar14 = 1;
      }
      iVar15 = gco2D_SetPixelMultiplyModeAdvanced
                         (*(undefined4 *)(param_1 + 0x10),uVar9,*(undefined4 *)(param_1 + 0x1a8),
                          uVar14,*(undefined4 *)(param_1 + 0x1b0));
      if (((-1 < iVar15) &&
          (iVar15 = gco2D_SetColorSourceAdvanced
                              (*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x54),
                               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x90),
                               *(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x78),
                               *(undefined4 *)(param_1 + 0x7c),0), -1 < iVar15)) &&
         ((iVar15 = gco2D_SetTarget(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xe4),
                                    *(undefined4 *)(param_1 + 0x100),
                                    *(undefined4 *)(param_1 + 0x10c),*(undefined4 *)(param_1 + 0xf4)
                                   ), -1 < iVar15 &&
          (iVar15 = gco2D_BatchBlit(*(undefined4 *)(param_1 + 0x10),1,&local_48,&local_58,
                                    *(undefined1 *)(param_1 + 0x12e),
                                    *(undefined1 *)(param_1 + 0x12f),
                                    *(undefined4 *)(param_1 + 0x108)), -1 < iVar15)))) {
LAB_000135d6:
        *(undefined1 *)(param_1 + 0x208) = 1;
        if (local_5c != 2) {
          gcoHAL_SetHardwareType(0);
        }
        return 1;
      }
    }
    if (-1 < (int)(*direct_config << 0x1d)) {
      direct_messages_warn
                ("_Blit2NoMultiSrcFeature","gc_dfb_raster.c",0x816,
                 "Failed to blit multi-source without hardware feature. status: %d\n",iVar15);
      goto LAB_000132b4;
    }
    if (local_5c == 2) {
      return 0;
    }
  }
  gcoHAL_SetHardwareType(0);
LAB_00013286:
  if ((*direct_config & 4) == 0) {
    direct_messages_warn
              ("galBlit2","gc_dfb_raster.c",0x7a0,"Failed to do blit2. status: %d\n",iVar15);
  }
  return 0;
}
