// 功能：实现 rtw_rsn_sync_pmkid：执行同步、等待或加解锁操作；调用 rtw_rsne_info_parse、printk、s、_rtw_memcmp、_rtw_memcpy，使用字符串 "%s%sRTW: WARN %s(%s) rtw_rsne_info_parse erro…"，并访问全局量 LAB_00029162，根据条件分支处理。
// 名称：rtw_rsn_sync_pmkid
// 地址：0x2912a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_rsn_sync_pmkid(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  ushort local_44;
  ushort local_3c;
  ushort local_30;
  int local_2c;
  int local_28;
  char local_24;

  rtw_rsne_info_parse(param_2,param_3,auStack_48);
  if (local_24 != '\0') {
    if (rtw_drv_log_level < 3) {
      return 0;
    }
    printk("%s%sRTW: WARN %s(%s) rtw_rsne_info_parse error\n",&_LC0,&_LC0,"rtw_rsn_sync_pmkid",
           *(undefined4 *)(param_1 + 0x463c));
    return 0;
  }
  if (param_4 < 0) {
    if (local_30 == 0) {
      return param_3;
    }
    if (local_2c == 0) {
      return param_3;
    }
    if (local_28 != 0) goto LAB_00029162;
  }
  else {
    if (local_2c == 0) {
      return param_3;
    }
    if ((local_30 == 1) &&
       (iVar1 = _rtw_memcmp(local_2c,param_1 + param_4 * 0x40 + 0x259b,0x10), iVar1 != 0)) {
      if (rtw_drv_log_level < 4) {
        return param_3;
      }
      iVar1 = param_1 + 0x16f8 + param_4 * 0x40;
      printk("%s%sRTW: %s(%s) has carried the same PMKID:%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x\n"
             ,&_LC0,&_LC0,"rtw_rsn_sync_pmkid",*(undefined4 *)(param_1 + 0x463c),
             *(undefined1 *)(iVar1 + 0xea3),*(undefined1 *)(iVar1 + 0xea4),
             *(undefined1 *)(iVar1 + 0xea5),*(undefined1 *)(iVar1 + 0xea6),
             *(undefined1 *)(iVar1 + 0xea7),*(undefined1 *)(iVar1 + 0xea8),
             *(undefined1 *)(iVar1 + 0xea9),*(undefined1 *)(iVar1 + 0xeaa),
             *(undefined1 *)(iVar1 + 0xeab),*(undefined1 *)(iVar1 + 0xeac),
             *(undefined1 *)(iVar1 + 0xead),*(undefined1 *)(iVar1 + 0xeae),
             *(undefined1 *)(iVar1 + 0xeaf),*(undefined1 *)(iVar1 + 0xeb0),
             *(undefined1 *)(iVar1 + 0xeb1),*(undefined1 *)(iVar1 + 0xeb2));
      return param_3;
    }
    if (local_28 != 0) {
LAB_00029162:
      _rtw_memcpy(auStack_4c,local_28,4);
    }
    if (local_30 == 0) goto LAB_00029172;
  }
  if ((rtw_drv_log_level < 4) ||
     (printk("%s%sRTW: %s(%s) remove original PMKID, count:%u\n",&_LC0,&_LC0,"rtw_rsn_sync_pmkid",
             *(undefined4 *)(param_1 + 0x463c),local_30), local_30 != 0)) {
    iVar1 = 0;
    do {
      if (3 < rtw_drv_log_level) {
        iVar2 = iVar1 * 0x10 + local_2c;
        printk("%s%sRTW:     %02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x\n",
               &_LC0,&_LC0,*(undefined1 *)(local_2c + iVar1 * 0x10),*(undefined1 *)(iVar2 + 1),
               *(undefined1 *)(iVar2 + 2),*(undefined1 *)(iVar2 + 3),*(undefined1 *)(iVar2 + 4),
               *(undefined1 *)(iVar2 + 5),*(undefined1 *)(iVar2 + 6),*(undefined1 *)(iVar2 + 7),
               *(undefined1 *)(iVar2 + 8),*(undefined1 *)(iVar2 + 9),*(undefined1 *)(iVar2 + 10),
               *(undefined1 *)(iVar2 + 0xb),*(undefined1 *)(iVar2 + 0xc),
               *(undefined1 *)(iVar2 + 0xd),*(undefined1 *)(iVar2 + 0xe),
               *(undefined1 *)(iVar2 + 0xf));
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)local_30);
  }
LAB_00029172:
  if (param_4 < 0) {
    local_30 = 0;
  }
  else {
    if (3 < rtw_drv_log_level) {
      iVar1 = param_1 + 0x16f8 + param_4 * 0x40;
      printk("%s%sRTW: %s(%s) append PMKID:%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x\n"
             ,&_LC0,&_LC0,"rtw_rsn_sync_pmkid",*(undefined4 *)(param_1 + 0x463c),
             *(undefined1 *)(iVar1 + 0xea3),*(undefined1 *)(iVar1 + 0xea4),
             *(undefined1 *)(iVar1 + 0xea5),*(undefined1 *)(iVar1 + 0xea6),
             *(undefined1 *)(iVar1 + 0xea7),*(undefined1 *)(iVar1 + 0xea8),
             *(undefined1 *)(iVar1 + 0xea9),*(undefined1 *)(iVar1 + 0xeaa),
             *(undefined1 *)(iVar1 + 0xeab),*(undefined1 *)(iVar1 + 0xeac),
             *(undefined1 *)(iVar1 + 0xead),*(undefined1 *)(iVar1 + 0xeae),
             *(undefined1 *)(iVar1 + 0xeaf),*(undefined1 *)(iVar1 + 0xeb0),
             *(undefined1 *)(iVar1 + 0xeb1),*(undefined1 *)(iVar1 + 0xeb2));
    }
    local_30 = 1;
    _rtw_memcpy(local_2c,param_1 + param_4 * 0x40 + 0x259b,0x10);
  }
  *(char *)(local_2c + -1) = (char)(local_30 >> 8);
  *(char *)(local_2c + -2) = (char)local_30;
  if (local_28 == 0) {
    iVar1 = ((uint)local_44 + (uint)local_3c + 4 + (uint)local_30 * 4) * 4;
    iVar2 = 0;
  }
  else {
    _rtw_memcpy(local_2c + (uint)local_30 * 0x10,auStack_4c,4);
    iVar1 = ((uint)local_44 + (uint)local_3c + 4 + (uint)local_30 * 4) * 4;
    if (local_28 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 4;
    }
  }
  *(char *)(param_2 + 1) = (char)(iVar2 + iVar1) + -2;
  return iVar2 + iVar1;
}
