// 功能：实现 rtw_alloc_macid：初始化、分配或创建对象并建立所需关联；调用 _rtw_memcmp、warn_slowpath_null、_rtw_sec_camid_is_used、__local_bh_enable_ip、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_u…"，并访问全局量 LAB_000414bc，根据条件分支处理。
// 名称：rtw_alloc_macid
// 地址：0x41442
// 组件：8733bs.ko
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
  iVar3 = _rtw_memcmp(param_2 + 0x21,param_1 + 0x4760,6);
  if (iVar3 != 0) {
    *(undefined1 *)(param_2 + 0x20) = *(undefined1 *)(iVar6 + 0x134);
    return;
  }
  iVar3 = _rtw_memcmp(param_2 + 0x21,&local_26,6);
  if (iVar3 == 0) {
    bVar2 = false;
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 0x14) + (uint)*(byte *)(param_1 + 0x4774) + 0x14c) = 0xff;
    uVar4 = (*(uint *)(param_1 + 0x18) & 0xf) >> 3;
    if (*(uint *)(param_1 + 0x18) == 0) {
      uVar4 = 1;
    }
    bVar2 = true;
    if (uVar4 != 0) {
      uVar4 = 1;
      goto LAB_000414bc;
    }
  }
  *(int *)(((uint)&local_50 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_50 & 0xffffe000) + 4) + 0x200;
  uVar4 = 0;
  if (*(char *)(iVar6 + 0x134) != '\0') {
    do {
      if (!bVar2) {
LAB_0004154c:
        uVar7 = uVar4 & 0xff;
        if (uVar7 < 0x20) {
          uVar5 = 1 << uVar7;
          if ((*(uint *)(iVar6 + 0x138) & uVar5) != 0) goto LAB_00041566;
          if ((int)(uint)*(byte *)(iVar6 + 0x134) <= (int)uVar4) break;
          *(uint *)(iVar6 + 0x138) = *(uint *)(iVar6 + 0x138) | uVar5;
          if (bVar2) {
            *(uint *)(iVar6 + 0x13c) = *(uint *)(iVar6 + 0x13c) | uVar5;
            *(char *)(*(int *)(param_1 + 0x14) + (uint)*(byte *)(param_1 + 0x4774) + 0x14c) =
                 (char)uVar4;
            *(uint *)(iVar6 + 0x350) = uVar5 | *(uint *)(iVar6 + 0x350);
            if ((*(byte *)(*(int *)(param_1 + 0x14) + 0x344) & 2) != 0) goto LAB_00041628;
            bVar1 = *(byte *)(param_1 + 0x4774);
          }
          else {
LAB_000416fa:
            bVar1 = *(byte *)(param_1 + 0x4774);
          }
          iVar3 = iVar6 + (uint)bVar1 * 4;
          *(uint *)(iVar3 + 0x140) = *(uint *)(iVar3 + 0x140) | 1 << (uVar4 & 0xff);
        }
        else {
          warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0xf62);
          if ((int)(uint)*(byte *)(iVar6 + 0x134) <= (int)uVar4) break;
          warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0xf78);
          if (bVar2) {
            warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0xf78);
            *(char *)(*(int *)(param_1 + 0x14) + (uint)*(byte *)(param_1 + 0x4774) + 0x14c) =
                 (char)uVar4;
            warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0x363);
            if ((*(byte *)(*(int *)(param_1 + 0x14) + 0x344) & 2) != 0) {
LAB_00041628:
              uVar5 = uVar4 + 1 & 0xff;
              if (uVar5 < 0x20) {
                *(uint *)(iVar6 + 0x350) = *(uint *)(iVar6 + 0x350) | 1 << uVar5;
              }
              else {
                warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0x363);
              }
              if (uVar7 < 0x20) goto LAB_000416fa;
            }
          }
          warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0xf78);
        }
        *(int *)(iVar6 + uVar4 * 4 + 0x2b8) = param_2;
        break;
      }
      *(int *)(((uint)&local_50 & 0xffffe000) + 4) =
           *(int *)(((uint)&local_50 & 0xffffe000) + 4) + 0x200;
      iVar3 = _rtw_sec_camid_is_used(iVar6 + 0x344,uVar4 & 0xff);
      __local_bh_enable_ip(0x4158e,0x200);
      if (iVar3 == 0) goto LAB_0004154c;
LAB_00041566:
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < (int)(uint)*(byte *)(iVar6 + 0x134));
  }
  __local_bh_enable_ip(0x415ba,0x200);
  if ((int)(uint)*(byte *)(iVar6 + 0x134) <= (int)uVar4) {
    *(byte *)(param_2 + 0x20) = *(byte *)(iVar6 + 0x134);
    if (1 < rtw_drv_log_level) {
      local_34 = (uint)*(byte *)(param_2 + 0x26);
      local_38 = (uint)*(byte *)(param_2 + 0x25);
      local_3c = (uint)*(byte *)(param_2 + 0x24);
      local_40 = (uint)*(byte *)(param_2 + 0x23);
      local_44 = (uint)*(byte *)(param_2 + 0x22);
      local_48 = (uint)*(byte *)(param_2 + 0x21);
      local_4c = *(byte *)(param_1 + 0x4774) + 1;
      local_50 = *(undefined4 *)(param_1 + 0x463c);
      printk("%s%sRTW: ERROR %s(%s) if%u, mac_addr:%02x:%02x:%02x:%02x:%02x:%02x no available macid\n"
             ,&_LC2,&_LC2,"rtw_alloc_macid");
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0x1045);
    return;
  }
LAB_000414bc:
  *(char *)(param_2 + 0x20) = (char)uVar4;
  if (3 < rtw_drv_log_level) {
    local_30 = uVar4 & 0xff;
    local_34 = (uint)*(byte *)(param_2 + 0x26);
    local_38 = (uint)*(byte *)(param_2 + 0x25);
    local_3c = (uint)*(byte *)(param_2 + 0x24);
    local_40 = (uint)*(byte *)(param_2 + 0x23);
    local_44 = (uint)*(byte *)(param_2 + 0x22);
    local_48 = (uint)*(byte *)(param_2 + 0x21);
    local_4c = *(byte *)(param_1 + 0x4774) + 1;
    local_50 = *(undefined4 *)(param_1 + 0x463c);
    printk("%s%sRTW: %s(%s) if%u, mac_addr:%02x:%02x:%02x:%02x:%02x:%02x macid:%u\n",&_LC2,&_LC2,
           "rtw_alloc_macid");
  }
  return;
}
