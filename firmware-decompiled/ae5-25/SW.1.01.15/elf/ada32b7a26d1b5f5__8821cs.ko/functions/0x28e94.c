// 功能：实现 rtw_pmkid_sync_rsn：执行同步、等待或加解锁操作；调用 rtw_rsne_info_parse、printk、s、_rtw_memcmp、_rtw_memset，使用字符串 "%s%sRTW: WARN %s(%s) rtw_rsne_info_parse erro…"，并访问全局量 LAB_00028ec6，根据条件分支处理。
// 名称：rtw_pmkid_sync_rsn
// 地址：0x28e94
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_pmkid_sync_rsn(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined1 auStack_48 [24];
  ushort local_30;
  int local_2c;
  char local_24;

  rtw_rsne_info_parse(param_2,param_3,auStack_48);
  if (local_24 != '\0') {
    if (rtw_drv_log_level < 3) {
      return 0;
    }
    printk("%s%sRTW: WARN %s(%s) rtw_rsne_info_parse error\n",&_LC0,&_LC0,"rtw_pmkid_sync_rsn",
           *(undefined4 *)(param_1 + 0x46a4));
    return 0;
  }
  if (param_4 < 0) {
    if (local_30 == 0) {
      return param_3;
    }
    if (*(int *)(param_1 + 0x510) == 0) {
      if (param_4 < 0) {
        return param_3;
      }
      goto LAB_00028ec6;
    }
  }
  else {
    if ((local_30 == 1) &&
       (iVar4 = _rtw_memcmp(local_2c,param_1 + param_4 * 0x40 + 0x25f3,0x10), iVar4 != 0)) {
      if (rtw_drv_log_level < 4) {
        return param_3;
      }
      iVar4 = param_1 + 0x1750 + param_4 * 0x40;
      printk("%s%sRTW: %s(%s) has carried the same PMKID:%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x\n"
             ,&_LC0,&_LC0,"rtw_pmkid_sync_rsn",*(undefined4 *)(param_1 + 0x46a4),
             *(undefined1 *)(iVar4 + 0xea3),*(undefined1 *)(iVar4 + 0xea4),
             *(undefined1 *)(iVar4 + 0xea5),*(undefined1 *)(iVar4 + 0xea6),
             *(undefined1 *)(iVar4 + 0xea7),*(undefined1 *)(iVar4 + 0xea8),
             *(undefined1 *)(iVar4 + 0xea9),*(undefined1 *)(iVar4 + 0xeaa),
             *(undefined1 *)(iVar4 + 0xeab),*(undefined1 *)(iVar4 + 0xeac),
             *(undefined1 *)(iVar4 + 0xead),*(undefined1 *)(iVar4 + 0xeae),
             *(undefined1 *)(iVar4 + 0xeaf),*(undefined1 *)(iVar4 + 0xeb0),
             *(undefined1 *)(iVar4 + 0xeb1),*(undefined1 *)(iVar4 + 0xeb2));
      return param_3;
    }
    if ((local_30 == 0) || (*(int *)(param_1 + 0x510) == 0)) {
LAB_00028ec6:
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s(%s) remove PMKID list",&_LC0,&_LC0,"rtw_pmkid_sync_rsn",
               *(undefined4 *)(param_1 + 0x46a4));
      }
      param_4 = param_4 * 0x40;
      param_1 = param_1 + 0x1750;
      _rtw_memset(param_4 + 0xe9d + param_1,0,6);
      _rtw_memset(param_4 + 0xea3 + param_1,0,0x10);
      *(undefined1 *)(param_1 + param_4 + 0xe9c) = 0;
      return param_3;
    }
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) update PMKID list, count:%u\n",&_LC0,&_LC0,"rtw_pmkid_sync_rsn",
           *(undefined4 *)(param_1 + 0x46a4),local_30);
  }
  if (local_30 != 0) {
    iVar4 = 0;
    do {
      if (3 < rtw_drv_log_level) {
        iVar5 = iVar4 * 0x10 + local_2c;
        printk("%s%sRTW:     %02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x\n",
               &_LC0,&_LC0,*(undefined1 *)(local_2c + iVar4 * 0x10),*(undefined1 *)(iVar5 + 1),
               *(undefined1 *)(iVar5 + 2),*(undefined1 *)(iVar5 + 3),*(undefined1 *)(iVar5 + 4),
               *(undefined1 *)(iVar5 + 5),*(undefined1 *)(iVar5 + 6),*(undefined1 *)(iVar5 + 7),
               *(undefined1 *)(iVar5 + 8),*(undefined1 *)(iVar5 + 9),*(undefined1 *)(iVar5 + 10),
               *(undefined1 *)(iVar5 + 0xb),*(undefined1 *)(iVar5 + 0xc),
               *(undefined1 *)(iVar5 + 0xd),*(undefined1 *)(iVar5 + 0xe),
               *(undefined1 *)(iVar5 + 0xf));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)local_30);
  }
  iVar4 = param_1 + 0x1750;
  _rtw_memcpy(iVar4 + (uint)*(byte *)(param_1 + 0x29ec) * 0x40 + 0xe9d,param_1 + 0x94,6);
  _rtw_memcpy(iVar4 + (uint)*(byte *)(param_1 + 0x29ec) * 0x40 + 0xea3,local_2c,0x10);
  bVar1 = *(byte *)(param_1 + 0x29ec);
  iVar4 = iVar4 + (uint)bVar1 * 0x40;
  *(undefined1 *)(iVar4 + 0xe9c) = 1;
  uVar3 = bVar1 + 1;
  uVar2 = (undefined1)uVar3;
  bVar6 = (uVar3 & 0xff) != 0x10;
  if (bVar6) {
    iVar5 = param_1 + 0x29c0;
    *(undefined1 *)(param_1 + 0x29ec) = uVar2;
  }
  else {
    iVar5 = param_1 + 0x1750;
    iVar4 = 0x129c;
    uVar2 = 0;
  }
  if (!bVar6) {
    *(undefined1 *)(iVar5 + iVar4) = uVar2;
  }
  return param_3;
}
