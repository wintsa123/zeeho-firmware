// 功能：实现 rtw_alloc_macid：初始化、分配或创建对象并建立所需关联；调用 _rtw_memcmp、warn_slowpath_null、_rtw_sec_camid_is_used、__local_bh_enable_ip、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_u…"，并访问全局量 LAB_0004134c，根据条件分支处理。
// 名称：rtw_alloc_macid
// 地址：0x412d2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_alloc_macid(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined4 local_26;
  undefined2 local_22;

  local_26 = 0xffffffff;
  local_22 = 0xffff;
  iVar6 = *(int *)(param_1 + 0x14);
  iVar3 = _rtw_memcmp(param_2 + 0x21,param_1 + 0x47c8,6);
  if (iVar3 != 0) {
    *(undefined1 *)(param_2 + 0x20) = *(undefined1 *)(iVar6 + 0x140);
    return;
  }
  iVar3 = _rtw_memcmp(param_2 + 0x21,&local_26,6);
  if (iVar3 == 0) {
    bVar2 = false;
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 0x14) + (uint)*(byte *)(param_1 + 0x47dc) + 0x158) = 0xff;
    uVar4 = (*(uint *)(param_1 + 0x18) & 0xf) >> 3;
    if (*(uint *)(param_1 + 0x18) == 0) {
      uVar4 = 1;
    }
    bVar2 = true;
    if (uVar4 != 0) {
      uVar4 = 1;
      goto LAB_0004134c;
    }
  }
  *(int *)(((uint)&local_50 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_50 & 0xffffe000) + 4) + 0x200;
  uVar4 = 0;
  if (*(char *)(iVar6 + 0x140) != '\0') {
    do {
      if (!bVar2) {
LAB_000413dc:
        uVar7 = uVar4 & 0xff;
        if (uVar7 < 0x20) {
          uVar5 = 1 << uVar7;
          if ((*(uint *)(iVar6 + 0x144) & uVar5) != 0) goto LAB_000413f6;
          if ((int)(uint)*(byte *)(iVar6 + 0x140) <= (int)uVar4) break;
          *(uint *)(iVar6 + 0x144) = *(uint *)(iVar6 + 0x144) | uVar5;
          if (bVar2) {
            *(uint *)(iVar6 + 0x148) = *(uint *)(iVar6 + 0x148) | uVar5;
            *(char *)(*(int *)(param_1 + 0x14) + (uint)*(byte *)(param_1 + 0x47dc) + 0x158) =
                 (char)uVar4;
            *(uint *)(iVar6 + 0x35c) = uVar5 | *(uint *)(iVar6 + 0x35c);
            if ((*(byte *)(*(int *)(param_1 + 0x14) + 0x350) & 2) != 0) goto LAB_000414b8;
            bVar1 = *(byte *)(param_1 + 0x47dc);
          }
          else {
LAB_0004158a:
            bVar1 = *(byte *)(param_1 + 0x47dc);
          }
          iVar3 = iVar6 + (uint)bVar1 * 4;
          *(uint *)(iVar3 + 0x14c) = *(uint *)(iVar3 + 0x14c) | 1 << (uVar4 & 0xff);
        }
        else {
          warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_util.c",0xf38);
          if ((int)(uint)*(byte *)(iVar6 + 0x140) <= (int)uVar4) break;
          warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_util.c",0xf4e);
          if (bVar2) {
            warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_util.c",0xf4e);
            *(char *)(*(int *)(param_1 + 0x14) + (uint)*(byte *)(param_1 + 0x47dc) + 0x158) =
                 (char)uVar4;
            warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_util.c",0x363);
            if ((*(byte *)(*(int *)(param_1 + 0x14) + 0x350) & 2) != 0) {
LAB_000414b8:
              uVar5 = uVar4 + 1 & 0xff;
              if (uVar5 < 0x20) {
                *(uint *)(iVar6 + 0x35c) = *(uint *)(iVar6 + 0x35c) | 1 << uVar5;
              }
              else {
                warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_util.c",0x363);
              }
              if (uVar7 < 0x20) goto LAB_0004158a;
            }
          }
          warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_util.c",0xf4e);
        }
        *(int *)(iVar6 + uVar4 * 4 + 0x2c4) = param_2;
        break;
      }
      *(int *)(((uint)&local_50 & 0xffffe000) + 4) =
           *(int *)(((uint)&local_50 & 0xffffe000) + 4) + 0x200;
      iVar3 = _rtw_sec_camid_is_used(iVar6 + 0x350,uVar4 & 0xff);
      __local_bh_enable_ip(0x4141e,0x200);
      if (iVar3 == 0) goto LAB_000413dc;
LAB_000413f6:
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < (int)(uint)*(byte *)(iVar6 + 0x140));
  }
  __local_bh_enable_ip(0x4144a,0x200);
  if ((int)(uint)*(byte *)(iVar6 + 0x140) <= (int)uVar4) {
    *(byte *)(param_2 + 0x20) = *(byte *)(iVar6 + 0x140);
    if (1 < rtw_drv_log_level) {
      local_34 = (uint)*(byte *)(param_2 + 0x26);
      local_38 = (uint)*(byte *)(param_2 + 0x25);
      local_3c = (uint)*(byte *)(param_2 + 0x24);
      local_40 = (uint)*(byte *)(param_2 + 0x23);
      local_44 = (uint)*(byte *)(param_2 + 0x22);
      local_48 = (uint)*(byte *)(param_2 + 0x21);
      local_4c = *(byte *)(param_1 + 0x47dc) + 1;
      local_50 = *(undefined4 *)(param_1 + 0x46a4);
      printk("%s%sRTW: ERROR %s(%s) if%u, mac_addr:%02x:%02x:%02x:%02x:%02x:%02x no available macid\n"
             ,&_LC2,&_LC2,"rtw_alloc_macid");
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_util.c",0x101b);
    return;
  }
LAB_0004134c:
  *(char *)(param_2 + 0x20) = (char)uVar4;
  if (3 < rtw_drv_log_level) {
    local_30 = uVar4 & 0xff;
    local_34 = (uint)*(byte *)(param_2 + 0x26);
    local_38 = (uint)*(byte *)(param_2 + 0x25);
    local_3c = (uint)*(byte *)(param_2 + 0x24);
    local_40 = (uint)*(byte *)(param_2 + 0x23);
    local_44 = (uint)*(byte *)(param_2 + 0x22);
    local_48 = (uint)*(byte *)(param_2 + 0x21);
    local_4c = *(byte *)(param_1 + 0x47dc) + 1;
    local_50 = *(undefined4 *)(param_1 + 0x46a4);
    printk("%s%sRTW: %s(%s) if%u, mac_addr:%02x:%02x:%02x:%02x:%02x:%02x macid:%u\n",&_LC2,&_LC2,
           "rtw_alloc_macid");
  }
  return;
}
