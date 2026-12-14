// 功能：实现 rtw_hal_rfpath_init：初始化、分配或创建对象并建立所需关联；调用 printk、rtw_restrict_trx_path_bmp_by_trx_num_lmt、trx_bmp_to_rf_type、_dump_rf_path，使用字符串 "%s%sRTW: ERROR %s hal_spec.rf_reg_trx_path_bm…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_hal_rfpath_init
// 地址：0x928ae
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_hal_rfpath_init(int param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  byte bVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  byte local_1a;
  byte local_19 [5];

  iVar7 = *(int *)(param_1 + 0x4558);
  iVar8 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
  bVar5 = *(byte *)(iVar7 + 0x10410);
  bVar1 = *(byte *)(iVar8 + 0x2edc);
  if (bVar1 == 0) {
    bVar1 = *(byte *)(iVar7 + 0x78c);
    if (bVar1 == 0) {
      bVar2 = bVar5;
    }
    else {
      bVar2 = bVar1 & bVar5;
      if ((bVar1 & bVar5) == 0) {
        if (rtw_drv_log_level < 2) {
          return 0;
        }
        printk("%s%sRTW: ERROR %s hal_spec.rf_reg_trx_path_bmp:0x%02x, hal_data->eeprom_trx_path_bmp:0x%02x no intersection\n"
               ,&_LC2,&_LC2,"rtw_hal_rfpath_init",bVar5,bVar1);
        return 0;
      }
    }
  }
  else {
    bVar2 = bVar1 & bVar5;
    if ((bVar1 & bVar5) == 0) {
      if (rtw_drv_log_level < 2) {
        return 0;
      }
      printk("%s%sRTW: ERROR %s hal_spec.rf_reg_trx_path_bmp:0x%02x, regsty->trx_path_bmp:0x%02x no intersection\n"
             ,&_LC2,&_LC2,"rtw_hal_rfpath_init",bVar5,bVar1);
      return 0;
    }
  }
  uVar4 = rtw_restrict_trx_path_bmp_by_trx_num_lmt
                    (bVar2,*(undefined1 *)(iVar8 + 0x2edd),*(undefined1 *)(iVar8 + 0x2ede),&local_1a
                     ,local_19);
  if (uVar4 == 0) {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s rtw_restrict_trx_path_bmp_by_trx_num_lmt(0x%02x, %u, %u) failed\n",
             &_LC2,&_LC2,"rtw_hal_rfpath_init",0,*(undefined1 *)(iVar8 + 0x2edd),
             *(undefined1 *)(iVar8 + 0x2ede));
    }
    return 0;
  }
  *(char *)(iVar7 + 0x339) = (char)uVar4;
  uVar3 = trx_bmp_to_rf_type((uVar4 & 0xfff) >> 4,uVar4 & 0xf);
  *(undefined1 *)(iVar7 + 0x33a) = uVar3;
  if (local_19[0] < local_1a) {
    local_19[0] = local_1a;
  }
  *(byte *)(iVar7 + 0x33b) = local_19[0];
  bVar5 = *(byte *)(iVar7 + 0x10411);
  if (local_1a <= *(byte *)(iVar7 + 0x10411)) {
    bVar5 = local_1a;
  }
  *(byte *)(iVar7 + 0x33c) = bVar5;
  bVar1 = *(byte *)(iVar7 + 0x78d);
  if (bVar1 != 0) {
    if (bVar1 <= bVar5) {
      bVar5 = bVar1;
    }
    *(byte *)(iVar7 + 0x33c) = bVar5;
  }
  _dump_rf_path(0,param_1);
  if (rtw_drv_log_level < 4) {
    return 1;
  }
  if (*(byte *)(iVar7 + 0x33a) < 0x10) {
    pcVar6 = (&_rf_type_to_rfpath_str)[*(byte *)(iVar7 + 0x33a)];
  }
  else {
    pcVar6 = "UNKNOWN";
  }
  printk("%s%sRTW: %s trx_path_bmp:0x%02x(%s), NumTotalRFPath:%u, max_tx_cnt:%u\n",&_LC2,&_LC2,
         "rtw_hal_rfpath_init",*(undefined1 *)(iVar7 + 0x339),pcVar6,*(undefined1 *)(iVar7 + 0x33b),
         *(undefined1 *)(iVar7 + 0x33c));
  return 1;
}
