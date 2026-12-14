// 功能：实现 halrf_xtal_thermal_track：处理相关业务逻辑；调用 printk、odm_get_rf_reg、odm_move_memory、UnsignedSaturate、UnsignedDoesSaturate，使用字符串 "%s%sRTW: [RF] [RF][xtal] ======>%s "，并访问全局量 LAB_000f1b70，根据条件分支处理。
// 名称：halrf_xtal_thermal_track
// 地址：0xf17ac
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_xtal_thermal_track(int param_1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined2 local_38;
  undefined2 local_36;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_36 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][xtal] ======>%s\n",&_LC38,&_LC38,"halrf_xtal_thermal_track");
  }
  if (*(int *)(param_1 + 0x50) != 0x1000000) {
    return;
  }
  if (*(char *)(param_1 + 0x27b0) != '\0') {
    return;
  }
  if (*(char *)(param_1 + 0x57bc) != '\0') {
    return;
  }
  if (*(char *)(param_1 + 0x1372) != '\0') {
    return;
  }
  if (*(char *)(param_1 + 0x27b1) != '\0') {
    return;
  }
  if ((*(uint *)(param_1 + 0x2784) & 0x40) == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x27b5) != '\0') {
    return;
  }
  cVar1 = *(char *)(param_1 + 0x2e04);
  if (cVar1 == -1) {
    return;
  }
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][xtal] thermal_base = 0x%x\n",&_LC38,&_LC38,cVar1);
  }
  cVar2 = odm_get_rf_reg(param_1,0,0x42,0x7e);
  uVar5 = (uint)(char)(cVar2 - cVar1);
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][xtal] cali_info->xtal_offset = 0x%x\n",&_LC38,&_LC38,
           (int)*(char *)(param_1 + 0x339b));
  }
  *(char *)(param_1 + 0x339c) = *(char *)(param_1 + 0x339b);
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][Xtal] thermal_value = 0x%x, thermal_detla = 0x%x, xtal_offset_last = 0x%x\n"
           ,&_LC38,&_LC38,(int)cVar2,uVar5,(int)*(char *)(param_1 + 0x339b));
  }
  odm_move_memory(param_1,&local_36,param_1 + 0x56f3,0x1e);
  odm_move_memory(param_1,&local_54,param_1 + 0x5711,0x1e);
  if ((int)uVar5 < 0) {
    if ((int)uVar5 < -0x1d) {
      uVar5 = 0x1d;
    }
    else {
      uVar5 = (int)cVar1 - (int)cVar2 & 0xff;
    }
    *(undefined1 *)(param_1 + 0x339b) = *(undefined1 *)((int)&local_54 + uVar5);
  }
  else {
    if (0x1c < (int)uVar5) {
      uVar5 = 0x1d;
    }
    *(undefined1 *)(param_1 + 0x339b) = *(undefined1 *)((int)&local_36 + (uVar5 & 0xff));
  }
  if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) {
    bVar6 = false;
    if (*(char *)(param_1 + 0x339c) != *(char *)(param_1 + 0x339b)) {
      bVar6 = true;
    }
LAB_000f1b70:
    if (!bVar6) {
      return;
    }
LAB_000f1b76:
    uVar5 = *(byte *)(param_1 + 0x60cf) & 0x7f;
  }
  else {
    if (rtw_drv_log_level < 4) {
      bVar6 = false;
      if (*(char *)(param_1 + 0x339c) != *(char *)(param_1 + 0x339b)) {
        bVar6 = true;
      }
LAB_000f195e:
      if (!bVar6) {
        return;
      }
LAB_000f1964:
      uVar5 = *(byte *)(param_1 + 0x60cf) & 0x7f;
LAB_000f196e:
      iVar4 = (int)*(char *)(param_1 + 0x339b) + uVar5;
      uVar5 = UnsignedSaturate(iVar4,7);
      UnsignedDoesSaturate(iVar4,7);
      goto LAB_000f1b8e;
    }
    printk("%s%sRTW: [RF] [RF][Xtal] xtal_offset = %d\n",&_LC38,&_LC38,
           (int)*(char *)(param_1 + 0x339b));
    cVar1 = *(char *)(param_1 + 0x339c);
    cVar2 = *(char *)(param_1 + 0x339b);
    bVar6 = cVar1 != cVar2;
    if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) goto LAB_000f1b70;
    if (rtw_drv_log_level < 4) goto LAB_000f195e;
    printk("%s%sRTW: [RF] [RF][Xtal] xtal_offset_eanble = %d\n",&_LC38,&_LC38);
    if (cVar1 == cVar2) {
      return;
    }
    if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) goto LAB_000f1b76;
    if (rtw_drv_log_level < 4) goto LAB_000f1964;
    printk("%s%sRTW: [RF] **********Enter Xtal Tracking**********\n",&_LC38,&_LC38);
    if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) goto LAB_000f1b76;
    if (rtw_drv_log_level < 4) goto LAB_000f1964;
    uVar3 = odm_get_mac_reg(param_1,0x103c,0x1fc00);
    printk("%s%sRTW: [RF] [RF][Xtal] R_0x103c[16:10] = 0x%x\n",&_LC38,&_LC38,uVar3);
    uVar5 = *(byte *)(param_1 + 0x60cf) & 0x7f;
    if ((*(uint *)(param_1 + 0x27c8) & 1) != 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [RF] [RF][Xtal] DEFAULT crystal_cap = 0x%x\n",&_LC38,&_LC38,uVar5);
        iVar4 = (int)*(char *)(param_1 + 0x339b) + uVar5;
        uVar5 = UnsignedSaturate(iVar4,7);
        UnsignedDoesSaturate(iVar4,7);
        if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [RF][Xtal] reg_val = 0x%x\n",&_LC38,&_LC38,uVar5);
        }
        goto LAB_000f1b8e;
      }
      goto LAB_000f196e;
    }
  }
  iVar4 = (int)*(char *)(param_1 + 0x339b) + uVar5;
  uVar5 = UnsignedSaturate(iVar4,7);
  UnsignedDoesSaturate(iVar4,7);
LAB_000f1b8e:
  odm_set_mac_reg(param_1,0x103c,0xfffc00,uVar5 | uVar5 << 7);
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    uVar3 = odm_get_mac_reg(param_1,0x103c,0x1fc00);
    printk("%s%sRTW: [RF] [RF][Xtal] R_0x103c[16:10] = 0x%x\n",&_LC38,&_LC38,uVar3);
    if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
      uVar3 = odm_get_mac_reg(param_1,0x103c,0xfe0000);
      printk("%s%sRTW: [RF] [RF][Xtal] R_0x103c[23:17] = 0x%x\n",&_LC38,&_LC38,uVar3);
      if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] **********End Xtal Tracking**********\n",&_LC38,&_LC38);
      }
    }
  }
  return;
}
