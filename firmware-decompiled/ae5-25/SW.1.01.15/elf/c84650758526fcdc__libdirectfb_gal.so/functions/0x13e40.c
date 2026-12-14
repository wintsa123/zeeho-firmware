// 功能：实现 galFillTrapezoid：处理相关业务逻辑；调用 gal_mod、direct_free、direct_calloc、scanConvertTrapezoid、gcoHAL_GetHardwareType，使用字符串 "galFillTrapezoid"，根据条件分支处理，读写参数对象字段。
// 名称：galFillTrapezoid
// 地址：0x13e40
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

undefined4 galFillTrapezoid(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 auStack_24 [2];

  local_30 = 0;
  local_2c = 0;
  iVar1 = gal_mod(*(int *)(param_3 + 0x10) - *(int *)(param_3 + 4));
  iVar1 = iVar1 + 1;
  if (*(int *)(param_1 + 0x1f0) < iVar1) {
    direct_free(*(undefined4 *)(param_1 + 0x1ec));
    iVar2 = direct_calloc(1,iVar1 * 0x10);
    *(int *)(param_1 + 0x1ec) = iVar2;
    if (iVar2 == 0) {
      iVar1 = -3;
      goto joined_r0x00013f72;
    }
    *(int *)(param_1 + 0x1f0) = iVar1;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1ec);
  }
  scanConvertTrapezoid(param_3,iVar2,&local_2c,1);
  if (local_2c < 1) {
    return 1;
  }
  gcoHAL_GetHardwareType(0,&local_30);
  gcoHAL_SetHardwareType(0,2);
  iVar1 = _FlushPendingPrimitives(param_1,param_2);
  if (-1 < iVar1) {
    if (*(char *)(param_2 + 0x1c) == '\0') {
      if ((*(char *)(param_1 + 399) == '\0') || (*(char *)(param_1 + 0x18c) == '\0')) {
        iVar1 = gco2D_SetSource(*(undefined4 *)(param_1 + 0x10),param_1 + 0x30);
        if ((iVar1 < 0) ||
           ((iVar1 = gal_get_stretch_factors(param_1 + 0x30,iVar2,&local_28,auStack_24), iVar1 < 0
            || (iVar1 = gco2D_SetStretchFactors
                                  (*(undefined4 *)(param_1 + 0x10),local_28,auStack_24[0]),
               iVar1 < 0)))) goto joined_r0x00013f72;
        iVar1 = gco2D_StretchBlit(*(undefined4 *)(param_1 + 0x10),local_2c,iVar2,
                                  *(undefined1 *)(param_1 + 300),*(undefined1 *)(param_1 + 0x12d),
                                  *(undefined4 *)(param_1 + 0x108));
      }
      else {
        iVar1 = galStretchBlitDstNoAlpha(param_1,param_2,param_1 + 0x30,1,iVar2,local_2c);
      }
    }
    else if (((*(int *)(param_2 + 4) == 800) && (*(int *)(param_2 + 8) == 0x5007)) &&
            (((*(int *)(param_1 + 0x1ac) == 0 && (*(char *)(param_1 + 0x192) == '\0')) ||
             (*(int *)(param_1 + 0x8c) == 0x118005)))) {
      iVar1 = gco2D_LoadSolidBrush
                        (*(undefined4 *)(param_1 + 0x10),*(int *)(param_1 + 0x108),
                         *(int *)(param_1 + 0x108) != 0xd4,*(undefined4 *)(param_1 + 0x114),0);
      if (iVar1 < 0) goto joined_r0x00013f72;
      iVar1 = gco2D_Blit(*(undefined4 *)(param_1 + 0x10),local_2c,iVar2,0xf0,0xf0,
                         *(undefined4 *)(param_1 + 0x108));
    }
    else {
      iVar1 = gco2D_Clear(*(undefined4 *)(param_1 + 0x10),local_2c,iVar2,
                          *(undefined4 *)(param_1 + 0x114),*(undefined1 *)(param_1 + 300),
                          *(undefined1 *)(param_1 + 0x12d),*(undefined4 *)(param_1 + 0x108));
    }
    if (-1 < iVar1) {
      *(undefined1 *)(param_1 + 0x208) = 1;
      if (local_30 == 2) {
        return 1;
      }
      gcoHAL_SetHardwareType(0);
      return 1;
    }
  }
joined_r0x00013f72:
  if (local_30 != 2) {
    gcoHAL_SetHardwareType(0);
  }
  if ((*direct_config & 4) == 0) {
    direct_messages_warn
              ("galFillTrapezoid","gc_dfb_raster.c",0x380,"Failed to fill trapezoid. status: %d\n",
               iVar1);
  }
  return 0;
}
