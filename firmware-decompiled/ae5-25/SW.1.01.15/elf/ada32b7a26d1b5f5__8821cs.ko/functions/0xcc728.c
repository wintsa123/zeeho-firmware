// 功能：实现 phydm_basic_dbg_message：输出日志或调试信息；调用 printk、phydm_basic_dbg_msg_linked、duration、NHM_Rpt，使用字符串 "%s%sRTW: [PHYDM] [%s] System up time: ((%d se…"，并访问全局量 LAB_000cc762，根据条件分支处理。
// 名称：phydm_basic_dbg_message
// 地址：0xcc728
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_basic_dbg_message(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;

  if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) {
    return;
  }
  if (*(byte *)(param_1 + 0x31) < *(byte *)(param_1 + 0x30)) {
    *(byte *)(param_1 + 0x31) = *(byte *)(param_1 + 0x31) + 2;
    return;
  }
  *(undefined1 *)(param_1 + 0x31) = 2;
  if (rtw_drv_log_level < 4) {
    if (*(char *)(param_1 + 0x13c) != '\0') goto LAB_000cc762;
    goto LAB_000cc784;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x8c);
  printk("%s%sRTW: [PHYDM] [%s] System up time: ((%d sec))---->\n",&_LC0,&_LC0,
         "phydm_basic_dbg_message",uVar3);
  if (*(char *)(param_1 + 0x13c) == '\0') {
    if ((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) {
      if (rtw_drv_log_level < 4) goto LAB_000cc784;
      printk("%s%sRTW: [PHYDM] No Link !!!\n",&_LC0,&_LC0,rtw_drv_log_level,uVar3);
      goto LAB_000cc768;
    }
LAB_000cc9fe:
    if ((*(uint *)(param_1 + 0x50) & 0x33ce0e6) == 0) goto LAB_000cc796;
    if ((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [PHYDM] [VHT FA] SIGA_CRC8=%d, SIGB_CRC8=%d, MCS=%d\n",&_LC0,&_LC0,
               *(undefined4 *)(param_1 + 0x3de8),*(undefined4 *)(param_1 + 0x3dec),
               *(undefined4 *)(param_1 + 0x3df4));
        goto LAB_000cc796;
      }
      goto LAB_000cca62;
    }
LAB_000cc7a4:
    if ((*(uint *)(param_1 + 0x50) & 0xcb3fff) == 0) {
LAB_000ccbe4:
      if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) goto LAB_000cca7c;
      printk("%s%sRTW: [PHYDM] is_linked = %d, Num_client = %d, rssi_min = %d, IGI = 0x%x\n",&_LC0,
             &_LC0,*(undefined1 *)(param_1 + 0x13c),*(undefined1 *)(param_1 + 0x159),
             *(undefined1 *)(param_1 + 0x141),*(undefined1 *)(param_1 + 0x3d53));
    }
    else {
      if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) goto LAB_000cca7c;
      printk("%s%sRTW: [PHYDM] is_linked = %d, Num_client = %d, rssi_min = %d, IGI = 0x%x, bNoisy=%d\n"
             ,&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x13c),*(undefined1 *)(param_1 + 0x159),
             *(undefined1 *)(param_1 + 0x141),*(undefined1 *)(param_1 + 0x3d53),
             *(undefined1 *)(param_1 + 0x265));
    }
    uVar2 = *(uint *)(param_1 + 0x28);
  }
  else {
LAB_000cc762:
    phydm_basic_dbg_msg_linked(param_1);
LAB_000cc768:
    if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) goto LAB_000cc9fe;
    if (rtw_drv_log_level < 4) goto LAB_000cc784;
    uVar3 = *(undefined4 *)(param_1 + 0x3ea8);
    printk("%s%sRTW: [PHYDM] [Tx cnt] {CCK_TxEN, CCK_TxON, OFDM_TxEN, OFDM_TxON} = {%d, %d, %d, %d}\n"
           ,&_LC0,&_LC0,*(undefined4 *)(param_1 + 0x3e9c),*(undefined4 *)(param_1 + 0x3ea0),
           *(undefined4 *)(param_1 + 0x3ea4),uVar3);
    if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) goto LAB_000cc9fe;
    if (rtw_drv_log_level < 4) goto LAB_000cc784;
    printk("%s%sRTW: [PHYDM] [CCA Cnt] {CCK, OFDM, Total} = {%d, %d, %d}\n",&_LC0,&_LC0,
           *(undefined4 *)(param_1 + 0x3e1c),*(undefined4 *)(param_1 + 0x3e18),
           *(undefined4 *)(param_1 + 0x3e20),uVar3);
    if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) goto LAB_000cc9fe;
    if (rtw_drv_log_level < 4) goto LAB_000cc784;
    printk("%s%sRTW: [PHYDM] [FA Cnt] {CCK, OFDM, Total} = {%d, %d, %d}\n",&_LC0,&_LC0,
           *(undefined4 *)(param_1 + 0x3e00),*(undefined4 *)(param_1 + 0x3df8),
           *(undefined4 *)(param_1 + 0x3e04),uVar3);
    if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) goto LAB_000cc9fe;
    if (rtw_drv_log_level < 4) goto LAB_000cc784;
    printk("%s%sRTW: [PHYDM] [FA duration(us)] {exp, ifs_clm, fahm} = {%d, %d, %d}\n",&_LC0,&_LC0,
           *(undefined4 *)(param_1 + 0x3e60),*(undefined4 *)(param_1 + 0x3e64),
           *(undefined4 *)(param_1 + 0x3e68),uVar3);
    if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) goto LAB_000cc9fe;
    if (3 < rtw_drv_log_level) {
      uVar3 = *(undefined4 *)(param_1 + 0x3e14);
      uVar1 = *(undefined4 *)(param_1 + 0x3e10);
      printk("%s%sRTW: [PHYDM] [OFDM FA] Parity=%d, Rate=%d, Fast_Fsync=%d, SBD=%d\n",&_LC0,&_LC0,
             *(undefined4 *)(param_1 + 0x3ddc),*(undefined4 *)(param_1 + 0x3de0),uVar1,uVar3);
      if ((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [PHYDM] [HT FA] CRC8=%d, MCS=%d\n",&_LC0,&_LC0,
                 *(undefined4 *)(param_1 + 0x3de4),*(undefined4 *)(param_1 + 0x3df0),uVar1,uVar3);
          goto LAB_000cc9fe;
        }
        goto LAB_000cc784;
      }
      if ((*(uint *)(param_1 + 0x50) & 0x33ce0e6) == 0) goto LAB_000cc796;
      goto LAB_000cc7a4;
    }
LAB_000cc784:
    if ((*(uint *)(param_1 + 0x50) & 0x33ce0e6) != 0) goto LAB_000cca62;
LAB_000cc796:
    if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) goto LAB_000cc7a4;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [PHYDM] [CRC32 OK Cnt] {CCK, OFDM, HT, VHT, Total} = {%d, %d, %d, %d, %d}\n",
             &_LC0,&_LC0,*(undefined4 *)(param_1 + 0x3e30),*(undefined4 *)(param_1 + 0x3e38),
             *(undefined4 *)(param_1 + 0x3e40),*(undefined4 *)(param_1 + 0x3e50),
             *(undefined4 *)(param_1 + 0x3e58));
      if ((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [PHYDM] [CRC32 Err Cnt] {CCK, OFDM, HT, VHT, Total} = {%d, %d, %d, %d, %d}\n"
                 ,&_LC0,&_LC0,*(undefined4 *)(param_1 + 0x3e2c),*(undefined4 *)(param_1 + 0x3e34),
                 *(undefined4 *)(param_1 + 0x3e3c),*(undefined4 *)(param_1 + 0x3e4c),
                 *(undefined4 *)(param_1 + 0x3e54));
          goto LAB_000cc7a4;
        }
        goto LAB_000cca62;
      }
      if ((*(uint *)(param_1 + 0x50) & 0xcb3fff) != 0) {
        return;
      }
      goto LAB_000ccbe4;
    }
LAB_000cca62:
    if ((*(uint *)(param_1 + 0x50) & 0xcb3fff) != 0) goto LAB_000cca7c;
    uVar2 = *(uint *)(param_1 + 0x28);
  }
  if ((uVar2 & 0x40000000) == 0) {
    return;
  }
LAB_000cca7c:
  if (((3 < rtw_drv_log_level) &&
      (printk("%s%sRTW: [PHYDM] ratio{nhm, nhm_env, clm, idle, tx}={%d, %d, %d, %d, %d}, nhm_pwr=%d\n"
              ,&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x3f3c),*(undefined1 *)(param_1 + 0x3f3d),
              *(undefined1 *)(param_1 + 0x3f58),*(undefined1 *)(param_1 + 0x3f3e),
              *(undefined1 *)(param_1 + 0x3f3f),*(undefined1 *)(param_1 + 0x3f49)),
      (*(uint *)(param_1 + 0x28) & 0x40000000) != 0)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] NHM_Rpt(H->L)[%d %d %d %d %d %d %d %d %d %d %d %d]\n",&_LC0,&_LC0,
           *(undefined1 *)(param_1 + 0x3f2a),*(undefined1 *)(param_1 + 0x3f29),
           *(undefined1 *)(param_1 + 0x3f28),*(undefined1 *)(param_1 + 0x3f27),
           *(undefined1 *)(param_1 + 0x3f26),*(undefined1 *)(param_1 + 0x3f25),
           *(undefined1 *)(param_1 + 0x3f24),*(undefined1 *)(param_1 + 0x3f23),
           *(undefined1 *)(param_1 + 0x3f22),*(undefined1 *)(param_1 + 0x3f21),
           *(undefined1 *)(param_1 + 0x3f20),*(undefined1 *)(param_1 + 0x3f1f));
  }
  return;
}
