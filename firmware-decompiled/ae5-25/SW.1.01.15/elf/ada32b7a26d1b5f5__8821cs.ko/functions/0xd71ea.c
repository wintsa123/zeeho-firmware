// 功能：实现 phydm_false_alarm_counter_statistics：处理相关业务逻辑；调用 memset、printk、phydm_fa_cnt_statistics_ac、phydm_get_dbg_port_info、phydm_false_alarm_counter_reg_reset，使用字符串 "%s%sRTW: [PHYDM] %s======> "，并访问全局量 LAB_000d7504，根据条件分支处理。
// 名称：phydm_false_alarm_counter_statistics
// 地址：0xd71ea
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_false_alarm_counter_statistics(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 local_50;
  undefined1 auStack_4c [64];

  local_50 = 0;
  memset(auStack_4c,0,0x3c);
  if ((*(uint *)(param_1 + 0x18) & 8) == 0) {
    return;
  }
  if (((*(uint *)(param_1 + 0x28) & 8) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %s======>\n",&_LC0,&_LC0,"phydm_false_alarm_counter_statistics");
  }
  if (((*(uint *)(param_1 + 0x50) & 0x3f7df19) == 0) && ((*(uint *)(param_1 + 0x50) & 0x820e6) != 0)
     ) {
    phydm_fa_cnt_statistics_ac(param_1);
  }
  phydm_get_dbg_port_info(param_1);
  phydm_false_alarm_counter_reg_reset(param_1);
  phydm_fa_cnt_cal_fa_duration(param_1);
  *(int *)(param_1 + 0x3e54) =
       *(int *)(param_1 + 0x3e4c) + *(int *)(param_1 + 0x3e3c) + *(int *)(param_1 + 0x3e34) +
       *(int *)(param_1 + 0x3e2c);
  *(int *)(param_1 + 0x3e58) =
       *(int *)(param_1 + 0x3e50) + *(int *)(param_1 + 0x3e40) + *(int *)(param_1 + 0x3e38) +
       *(int *)(param_1 + 0x3e30);
  if ((*(uint *)(param_1 + 0x28) & 8) == 0) {
LAB_000d7504:
    if ((*(uint *)(param_1 + 0x50) & 0x33ce0e6) != 0) {
      if (((*(uint *)(param_1 + 0x28) & 8) == 0) || (rtw_drv_log_level < 4)) goto LAB_000d7524;
      printk("%s%sRTW: [PHYDM] [VHT FA] SIGA_CRC8=%d, SIGB_CRC8=%d, MCS=%d\n",&_LC0,&_LC0,
             *(undefined4 *)(param_1 + 0x3de8),*(undefined4 *)(param_1 + 0x3dec),
             *(undefined4 *)(param_1 + 0x3df4));
    }
  }
  else {
    if (rtw_drv_log_level < 4) goto LAB_000d7296;
    uVar5 = *(undefined4 *)(param_1 + 0x3ea8);
    printk("%s%sRTW: [PHYDM] [Tx cnt] {CCK_TxEN, CCK_TxON, OFDM_TxEN, OFDM_TxON} = {%d, %d, %d, %d}\n"
           ,&_LC0,&_LC0,*(undefined4 *)(param_1 + 0x3e9c),*(undefined4 *)(param_1 + 0x3ea0),
           *(undefined4 *)(param_1 + 0x3ea4),uVar5);
    if ((*(uint *)(param_1 + 0x28) & 8) == 0) goto LAB_000d7504;
    if (rtw_drv_log_level < 4) goto LAB_000d7296;
    printk("%s%sRTW: [PHYDM] [CCA Cnt] {CCK, OFDM, Total} = {%d, %d, %d}\n",&_LC0,&_LC0,
           *(undefined4 *)(param_1 + 0x3e1c),*(undefined4 *)(param_1 + 0x3e18),
           *(undefined4 *)(param_1 + 0x3e20),uVar5);
    if ((*(uint *)(param_1 + 0x28) & 8) == 0) goto LAB_000d7504;
    if (rtw_drv_log_level < 4) goto LAB_000d7296;
    printk("%s%sRTW: [PHYDM] [FA Cnt] {CCK, OFDM, Total} = {%d, %d, %d}\n",&_LC0,&_LC0,
           *(undefined4 *)(param_1 + 0x3e00),*(undefined4 *)(param_1 + 0x3df8),
           *(undefined4 *)(param_1 + 0x3e04),uVar5);
    if ((*(uint *)(param_1 + 0x28) & 8) == 0) goto LAB_000d7504;
    if (rtw_drv_log_level < 4) goto LAB_000d7296;
    printk("%s%sRTW: [PHYDM] [FA duration(us)] {exp, ifs_clm, fahm} = {%d, %d, %d}\n",&_LC0,&_LC0,
           *(undefined4 *)(param_1 + 0x3e60),*(undefined4 *)(param_1 + 0x3e64),
           *(undefined4 *)(param_1 + 0x3e68),uVar5);
    if ((*(uint *)(param_1 + 0x28) & 8) == 0) goto LAB_000d7504;
    if (rtw_drv_log_level < 4) {
LAB_000d7296:
      uVar4 = *(uint *)(param_1 + 0x50);
    }
    else {
      uVar5 = *(undefined4 *)(param_1 + 0x3e14);
      uVar3 = *(undefined4 *)(param_1 + 0x3e10);
      printk("%s%sRTW: [PHYDM] [OFDM FA] Parity=%d, Rate=%d, Fast_Fsync=%d, SBD=%d\n",&_LC0,&_LC0,
             *(undefined4 *)(param_1 + 0x3ddc),*(undefined4 *)(param_1 + 0x3de0),uVar3,uVar5);
      if ((*(uint *)(param_1 + 0x28) & 8) != 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [PHYDM] [HT FA] CRC8=%d, MCS=%d\n",&_LC0,&_LC0,
                 *(undefined4 *)(param_1 + 0x3de4),*(undefined4 *)(param_1 + 0x3df0),uVar3,uVar5);
          goto LAB_000d7504;
        }
        goto LAB_000d7296;
      }
      uVar4 = *(uint *)(param_1 + 0x50);
    }
    if ((uVar4 & 0x33ce0e6) != 0) goto LAB_000d7524;
  }
  if (((((*(uint *)(param_1 + 0x28) & 8) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [PHYDM] [CRC32 OK Cnt] {CCK, OFDM, HT, VHT, Total} = {%d, %d, %d, %d, %d}\n"
              ,&_LC0,&_LC0,*(undefined4 *)(param_1 + 0x3e30),*(undefined4 *)(param_1 + 0x3e38),
              *(undefined4 *)(param_1 + 0x3e40),*(undefined4 *)(param_1 + 0x3e50),
              *(undefined4 *)(param_1 + 0x3e58)), (*(uint *)(param_1 + 0x28) & 8) != 0)) &&
     (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [CRC32 Err Cnt] {CCK, OFDM, HT, VHT, Total} = {%d, %d, %d, %d, %d}\n",
           &_LC0,&_LC0,*(undefined4 *)(param_1 + 0x3e2c),*(undefined4 *)(param_1 + 0x3e34),
           *(undefined4 *)(param_1 + 0x3e3c),*(undefined4 *)(param_1 + 0x3e4c),
           *(undefined4 *)(param_1 + 0x3e54));
  }
LAB_000d7524:
  cVar1 = *(char *)(param_1 + 0x3e75);
  if (cVar1 == '\0') {
    phydm_set_crc32_cnt2_rate(param_1,4);
  }
  else {
    if (*(int *)(param_1 + 0x3e7c) + *(int *)(param_1 + 0x3e78) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = __aeabi_uidiv(*(int *)(param_1 + 0x3e7c) * 100);
    }
    *(undefined1 *)(param_1 + 16000) = uVar2;
    phydm_print_rate_2_buff(param_1,cVar1,&local_50,0x40);
    if (((*(uint *)(param_1 + 0x28) & 8) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [OFDM:%s CRC32 Cnt] {error, ok}= {%d, %d} (%d percent)\n",&_LC0,&_LC0
             ,&local_50,*(undefined4 *)(param_1 + 0x3e78),*(undefined4 *)(param_1 + 0x3e7c),
             *(undefined1 *)(param_1 + 16000));
    }
  }
  cVar1 = *(char *)(param_1 + 0x3e81);
  if (cVar1 == '\0') {
    phydm_set_crc32_cnt2_rate(param_1,0xc);
  }
  else {
    if (*(int *)(param_1 + 0x3e88) + *(int *)(param_1 + 0x3e84) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = __aeabi_uidiv(*(int *)(param_1 + 0x3e88) * 100);
    }
    *(undefined1 *)(param_1 + 0x3e8c) = uVar2;
    phydm_print_rate_2_buff(param_1,cVar1,&local_50,0x40);
    if (((*(uint *)(param_1 + 0x28) & 8) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [HT:%s CRC32 Cnt] {error, ok}= {%d, %d} (%d percent)\n",&_LC0,&_LC0,
             &local_50,*(undefined4 *)(param_1 + 0x3e84),*(undefined4 *)(param_1 + 0x3e88),
             *(undefined1 *)(param_1 + 0x3e8c));
    }
  }
  if ((*(uint *)(param_1 + 0x50) & 0x33ce0e6) != 0) {
    cVar1 = *(char *)(param_1 + 0x3e8d);
    if (cVar1 == '\0') {
      phydm_set_crc32_cnt2_rate(param_1,0x2c);
    }
    else {
      if (*(int *)(param_1 + 0x3e94) + *(int *)(param_1 + 0x3e90) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = __aeabi_uidiv(*(int *)(param_1 + 0x3e94) * 100);
      }
      *(undefined1 *)(param_1 + 0x3e98) = uVar2;
      phydm_print_rate_2_buff(param_1,cVar1,&local_50,0x40);
      if (((*(uint *)(param_1 + 0x28) & 8) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] [VHT:%s CRC32 Cnt] {error, ok}= {%d, %d} (%d percent)\n",&_LC0,
               &_LC0,&local_50,*(undefined4 *)(param_1 + 0x3e90),*(undefined4 *)(param_1 + 0x3e94),
               *(undefined1 *)(param_1 + 0x3e98));
      }
    }
  }
  return;
}
