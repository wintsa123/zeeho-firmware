// 功能：实现 galDrawLine：处理相关业务逻辑；调用 gcoHAL_GetHardwareType、gcoHAL_SetHardwareType、_FlushPendingPrimitives、gco2D_SetSource、gal_get_stretch_factors，使用字符串 "galDrawLine"，并访问全局量 LAB_00014784，根据条件分支处理。
// 名称：galDrawLine
// 地址：0x145f8
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

undefined4 galDrawLine(int param_1,int param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  local_2c = 0;
  if (((*(char *)(param_2 + 0x124fc) != '\0') && (*(char *)(param_2 + 0x124fd) == '\0')) &&
     ((uint)((param_3[2] - *param_3) + (param_3[3] - param_3[1])) <
      *(uint *)(_FlushPendingPrimitives + param_2))) {
    return 0;
  }
  if ((((*(int *)(param_2 + 4) == 800) && (*(int *)(param_2 + 8) == 0x5007)) &&
      ((*(int *)(param_1 + 0x1ac) != 0 || (*(char *)(param_1 + 0x192) != '\0')))) &&
     (*(int *)(param_1 + 0x8c) != 0x118005)) {
    return 0;
  }
  gcoHAL_GetHardwareType(0,&local_2c);
  gcoHAL_SetHardwareType(0,2);
  if (*(int *)(param_1 + 0x1b8) != 3) {
    iVar2 = _FlushPendingPrimitives(param_1,param_2);
    if (-1 < iVar2) {
      *(undefined4 *)(param_1 + 0x1b8) = 3;
      cVar1 = *(char *)(param_2 + 0x1c);
      goto joined_r0x00014730;
    }
    goto LAB_00014784;
  }
  cVar1 = *(char *)(param_2 + 0x1c);
joined_r0x00014730:
  if (cVar1 == '\0') {
    local_24 = param_3[1];
    if (local_24 == param_3[3]) {
      local_28 = *param_3;
      local_20 = param_3[2];
    }
    else {
      local_28 = param_3[2];
      if (*param_3 != local_28) {
        return 0;
      }
      local_20 = local_28;
    }
    local_20 = local_20 + 1;
    local_1c = param_3[3] + 1;
    if ((*(char *)(param_1 + 399) == '\0') || (*(char *)(param_1 + 0x18c) == '\0')) {
      iVar2 = gco2D_SetSource(*(undefined4 *)(param_1 + 0x10),param_1 + 0x30);
      if (-1 < iVar2) {
        iVar2 = gal_get_stretch_factors(param_1 + 0x30,&local_28,&local_34,&uStack_30);
        if ((-1 < iVar2) &&
           (iVar2 = gco2D_SetStretchFactors(*(undefined4 *)(param_1 + 0x10),local_34,uStack_30),
           -1 < iVar2)) {
          iVar2 = gco2D_StretchBlit(*(undefined4 *)(param_1 + 0x10),1,&local_28,
                                    *(undefined1 *)(param_1 + 300),*(undefined1 *)(param_1 + 0x12d),
                                    *(undefined4 *)(param_1 + 0x108));
          goto joined_r0x00014844;
        }
      }
    }
    else {
      iVar2 = galStretchBlitDstNoAlpha(param_1,param_2,param_1 + 0x30,1,&local_28,1);
joined_r0x00014844:
      if (-1 < iVar2) goto LAB_00014704;
    }
LAB_00014784:
    if (local_2c != 2) {
      gcoHAL_SetHardwareType(0);
    }
    if ((*direct_config & 4) != 0) {
      return 0;
    }
    direct_messages_warn
              ("galDrawLine","gc_dfb_raster.c",0x5d9,"Failed to draw line. status: %d\n",iVar2);
    uVar3 = 0;
  }
  else {
    local_28 = *param_3;
    local_24 = param_3[1];
    if (local_28 == param_3[2]) {
      local_1c = param_3[3] + 1;
      local_20 = local_28;
    }
    else {
      local_20 = param_3[2] + 1;
      if (local_24 == param_3[3]) {
        local_1c = local_24;
      }
      else {
        local_1c = param_3[3] + 1;
      }
    }
    iVar2 = checkConvert_valid_line(&local_28);
    if (iVar2 != 0) {
      *(int *)(*(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x1b4) * 0x10) = local_28;
      *(int *)(*(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x1b4) * 0x10 + 4) = local_24;
      *(int *)(*(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x1b4) * 0x10 + 8) = local_20;
      *(int *)(*(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x1b4) * 0x10 + 0xc) = local_1c;
      *(undefined4 *)(*(int *)(param_1 + 0x1c4) + *(int *)(param_1 + 0x1b4) * 4) =
           *(undefined4 *)(param_1 + 0x114);
      iVar2 = *(int *)(param_1 + 0x1b4) + 1;
      *(int *)(param_1 + 0x1b4) = iVar2;
      if (*(int *)(param_2 + 0x20) <= iVar2) {
        iVar2 = _Line(param_1,param_2);
        if (iVar2 < 0) goto LAB_00014784;
        *(undefined4 *)(param_1 + 0x1b4) = 0;
      }
    }
LAB_00014704:
    *(undefined1 *)(param_1 + 0x208) = 1;
    if (local_2c != 2) {
      gcoHAL_SetHardwareType(0);
    }
    uVar3 = 1;
  }
  return uVar3;
}
