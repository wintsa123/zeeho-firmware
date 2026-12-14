// 功能：实现 rtw_acl_remove_sta：清理、释放相关资源或注销对象；调用 rtw_end_of_queue_search、_rtw_memcmp、__local_bh_enable_ip、printk、s，使用字符串 "clear all"，根据条件分支处理，包含循环遍历。
// 名称：rtw_acl_remove_sta
// 地址：0x504f8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_acl_remove_sta(int param_1,uint param_2,byte *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  undefined4 local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  char *local_38;
  undefined4 local_34;
  uint local_30;
  int local_2c;

  if (*param_3 == 0xff) {
    if (param_3[1] == 0xff) {
      if (param_3[2] == 0xff) {
        if (param_3[3] == 0xff) {
          if (param_3[4] == 0xff) {
            bVar6 = param_3[5] == 0xff;
          }
          else {
            bVar6 = false;
          }
        }
        else {
          bVar6 = false;
        }
      }
      else {
        bVar6 = false;
      }
    }
    else {
      bVar6 = false;
    }
  }
  else {
    bVar6 = false;
  }
  local_30 = param_2;
  if (param_2 < 2) {
    *(int *)(((uint)&local_58 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_58 & 0xffffe000) + 4) + 0x200;
    iVar2 = param_2 * 0x110;
    local_2c = 0;
    piVar4 = *(int **)(param_1 + 0x1360 + iVar2 + 0x270);
    while (iVar1 = rtw_end_of_queue_search(iVar2 + 0x270 + param_1 + 0x1360,piVar4), iVar1 == 0) {
      piVar5 = (int *)*piVar4;
      if (((bVar6) || (iVar1 = _rtw_memcmp(piVar4 + 2,param_3,6), iVar1 != 0)) &&
         (*(char *)((int)piVar4 + 0xe) == '\x01')) {
        *(undefined1 *)((int)piVar4 + 0xe) = 0;
        piVar3 = (int *)piVar4[1];
        iVar1 = *piVar4;
        *(int **)(iVar1 + 4) = piVar3;
        *piVar3 = iVar1;
        *piVar4 = (int)piVar4;
        piVar4[1] = (int)piVar4;
        iVar1 = param_1 + 0x1360 + iVar2;
        *(int *)(iVar1 + 0x16c) = *(int *)(iVar1 + 0x16c) + -1;
        local_2c = 1;
      }
      piVar4 = piVar5;
    }
    __local_bh_enable_ip(0x505dc,0x200);
    if (3 < rtw_drv_log_level) {
      if (bVar6) {
        local_38 = "clear all";
      }
      else {
        local_38 = "match";
        if (local_2c == 0) {
          local_38 = "no found";
        }
      }
      local_34 = *(undefined4 *)(local_30 * 0x110 + param_1 + 0x14cc);
      local_3c = (uint)param_3[5];
      local_40 = (uint)param_3[4];
      local_44 = (uint)param_3[3];
      local_48 = (uint)param_3[2];
      local_4c = (uint)param_3[1];
      local_50 = (uint)*param_3;
      local_54 = local_30;
      local_58 = *(undefined4 *)(param_1 + 0x463c);
      printk("%s%sRTW: %s(%s) p=%u %02x:%02x:%02x:%02x:%02x:%02x %s (acl_num=%d)\n",&_LC2,&_LC2,
             "rtw_acl_remove_sta");
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_ap.c",0xabe);
  }
  return 0;
}
