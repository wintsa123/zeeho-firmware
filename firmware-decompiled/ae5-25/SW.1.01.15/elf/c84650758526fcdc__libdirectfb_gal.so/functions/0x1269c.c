// 功能：实现 galStretchBlitDstNoAlpha：处理相关业务逻辑；调用 gco2D_SetColorSource、gco2D_SetTarget、gco2D_DisableAlphaBlend、gco2D_BatchBlit、gco2D_EnableAlphaBlend，使用字符串 "galStretchBlitDstNoAlpha"，并访问全局量 LAB_000126d8，根据条件分支处理。
// 名称：galStretchBlitDstNoAlpha
// 地址：0x1269c
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

int galStretchBlitDstNoAlpha
              (int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
              undefined4 param_6)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 auStack_2c [2];

  iVar3 = gco2D_SetColorSource
                    (*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xe4),
                     *(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x108),0,0,0,0,0);
  if ((((-1 < iVar3) &&
       (iVar3 = gco2D_SetTarget(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x1cc),
                                *(undefined4 *)(param_1 + 0x1e4),0,0), -1 < iVar3)) &&
      (iVar3 = gco2D_DisableAlphaBlend(*(undefined4 *)(param_1 + 0x10)), -1 < iVar3)) &&
     (iVar3 = gco2D_BatchBlit(*(undefined4 *)(param_1 + 0x10),param_6,param_5,param_5,0xcc,0xcc,
                              *(undefined4 *)(param_1 + 0x1e8)), -1 < iVar3)) {
    if (*(char *)(param_1 + 0x50) == '\0') {
      local_48 = *(undefined4 *)(param_1 + 0x54);
      uVar5 = *(undefined4 *)(param_1 + 0x80);
      uVar6 = *(undefined4 *)(param_1 + 0x90);
      if (*(char *)(param_2 + 0x1c) == '\0') {
        uVar1 = 0x80;
        uVar2 = 0x80;
      }
      else {
        uVar1 = *(undefined1 *)(param_1 + 0x12e);
        uVar2 = *(undefined1 *)(param_1 + 0x12f);
      }
      local_44 = *(undefined4 *)(param_1 + 0x164);
    }
    else {
      local_48 = *(undefined4 *)(param_1 + 0x1c);
      uVar5 = *(undefined4 *)(param_1 + 0x24);
      uVar6 = *(undefined4 *)(param_1 + 0x2c);
      if (*(char *)(param_2 + 0x1c) == '\0') {
        uVar1 = 0x80;
        uVar2 = 0x80;
      }
      else {
        uVar1 = *(undefined1 *)(param_1 + 300);
        uVar2 = *(undefined1 *)(param_1 + 0x12d);
      }
      local_44 = *(undefined4 *)(param_1 + 0x160);
    }
    iVar3 = gco2D_SetColorSource
                      (*(undefined4 *)(param_1 + 0x10),local_48,uVar5,uVar6,0,0,0,local_44,
                       *(undefined4 *)(param_1 + 0x168));
    if ((-1 < iVar3) &&
       (iVar3 = gco2D_SetTarget(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x1cc),
                                *(undefined4 *)(param_1 + 0x1e4),0,0), -1 < iVar3)) {
      if (*(short *)(param_1 + 0x198) == 0) {
        local_38 = *(undefined4 *)(param_1 + 0x148);
        local_34 = *(undefined4 *)(param_1 + 0x14c);
      }
      else {
        local_38 = *(undefined4 *)(param_1 + 0x140);
        local_34 = *(undefined4 *)(param_1 + 0x144);
      }
      iVar8 = (*(int *)(param_1 + 0x138) + 0xfffffff) * 0x10;
      iVar3 = (*(int *)(param_1 + 0x134) + 0xfffffff) * 0x10;
      iVar7 = *(int *)(param_1 + 0x1f8) + iVar8;
      iVar4 = *(int *)(param_1 + 500) + iVar3;
      iVar3 = gco2D_EnableAlphaBlend
                        (*(undefined4 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x13c),
                         *(undefined1 *)(param_1 + 0x13c),
                         *(undefined4 *)(*(int *)(param_1 + 500) + iVar3),
                         *(undefined4 *)(*(int *)(param_1 + 0x1f8) + iVar8),local_38,local_34,
                         *(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar7 + 8),
                         *(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar7 + 0xc));
      if (-1 < iVar3) {
        if (param_4 == 1) {
          iVar3 = gal_get_stretch_factors(param_3,param_5,&local_30,auStack_2c);
          if (((iVar3 < 0) ||
              (iVar3 = gco2D_SetStretchFactors
                                 (*(undefined4 *)(param_1 + 0x10),local_30,auStack_2c[0]), iVar3 < 0
              )) || (iVar3 = gco2D_SetSource(*(undefined4 *)(param_1 + 0x10),param_3), iVar3 < 0))
          goto LAB_000126d8;
          iVar3 = gco2D_StretchBlit(*(undefined4 *)(param_1 + 0x10),param_6,param_5,uVar1,uVar2,
                                    *(undefined4 *)(param_1 + 0x1e8));
        }
        else {
          iVar3 = gco2D_BatchBlit(*(undefined4 *)(param_1 + 0x10),param_6,param_3,param_5,uVar1,
                                  uVar2,*(undefined4 *)(param_1 + 0x1e8));
        }
        if ((((-1 < iVar3) &&
             (iVar3 = gco2D_DisableAlphaBlend(*(undefined4 *)(param_1 + 0x10)), -1 < iVar3)) &&
            (iVar3 = gco2D_SetColorSource
                               (*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x1cc),
                                *(undefined4 *)(param_1 + 0x1e4),*(undefined4 *)(param_1 + 0x1e8),0,
                                0,0,0,0), -1 < iVar3)) &&
           (((iVar3 = gco2D_SetTarget(*(undefined4 *)(param_1 + 0x10),
                                      *(undefined4 *)(param_1 + 0xe4),
                                      *(undefined4 *)(param_1 + 0x100),0,0), -1 < iVar3 &&
             (iVar3 = gco2D_BatchBlit(*(undefined4 *)(param_1 + 0x10),param_6,param_5,param_5,0xcc,
                                      0xcc,*(undefined4 *)(param_1 + 0x108)), -1 < iVar3)) &&
            ((iVar3 = *(int *)(param_1 + 0x138) + 0xfffffff,
             iVar4 = *(int *)(param_1 + 0x1f8) + iVar3 * 0x10,
             iVar7 = *(int *)(param_1 + 0x134) + 0xfffffff,
             iVar8 = *(int *)(param_1 + 500) + iVar7 * 0x10,
             iVar3 = gco2D_EnableAlphaBlend
                               (*(undefined4 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x13c),
                                *(undefined1 *)(param_1 + 0x13c),
                                *(undefined4 *)(*(int *)(param_1 + 500) + iVar7 * 0x10),
                                *(undefined4 *)(*(int *)(param_1 + 0x1f8) + iVar3 * 0x10),local_38,
                                local_34,*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar4 + 8),
                                *(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar4 + 0xc)),
             -1 < iVar3 &&
             ((iVar3 = gco2D_SetColorSource
                                 (*(undefined4 *)(param_1 + 0x10),local_48,uVar5,uVar6,0,0,0,
                                  local_44,*(undefined4 *)(param_1 + 0x168)), -1 < iVar3 &&
              (iVar3 = gco2D_SetTarget(*(undefined4 *)(param_1 + 0x10),
                                       *(undefined4 *)(param_1 + 0xe4),
                                       *(undefined4 *)(param_1 + 0x100),0,0), -1 < iVar3)))))))) {
          return iVar3;
        }
      }
    }
  }
LAB_000126d8:
  if (*direct_config << 0x1d < 0) {
    return iVar3;
  }
  direct_messages_warn
            ("galStretchBlitDstNoAlpha","gc_dfb_raster.c",0x96e,
             "Failed to stretch blit without alpha. status: %d\n",iVar3);
  return iVar3;
}
