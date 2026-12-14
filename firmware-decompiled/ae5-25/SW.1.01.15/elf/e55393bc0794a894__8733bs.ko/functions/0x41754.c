// 功能：实现 rtw_release_macid：清理、释放相关资源或注销对象；调用 _rtw_memcmp、printk、s、warn_slowpath_null、__local_bh_enable_ip，使用字符串 "%s%sRTW: WARN %s(%s) if%u, mac_addr:%02x:%02x…"，并访问全局量 LAB_00041a02，根据条件分支处理。
// 名称：rtw_release_macid
// 地址：0x41754
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_release_macid(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  undefined4 local_1e;
  undefined2 local_1a;

  local_1e = 0xffffffff;
  local_1a = 0xffff;
  iVar4 = *(int *)(param_1 + 0x14);
  iVar1 = _rtw_memcmp(param_2 + 0x21,param_1 + 0x4760,6);
  if (iVar1 != 0) goto LAB_00041a02;
  uVar3 = (uint)*(byte *)(param_2 + 0x20);
  if (*(byte *)(iVar4 + 0x134) <= uVar3) {
    if (2 < rtw_drv_log_level) {
      local_2c = (uint)*(byte *)(param_2 + 0x26);
      local_30 = (uint)*(byte *)(param_2 + 0x25);
      local_34 = (uint)*(byte *)(param_2 + 0x24);
      local_38 = (uint)*(byte *)(param_2 + 0x23);
      local_3c = (uint)*(byte *)(param_2 + 0x22);
      local_40 = (uint)*(byte *)(param_2 + 0x21);
      local_44 = *(byte *)(param_1 + 0x4774) + 1;
      local_48 = *(undefined4 *)(param_1 + 0x463c);
      local_28 = uVar3;
      printk("%s%sRTW: WARN %s(%s) if%u, mac_addr:%02x:%02x:%02x:%02x:%02x:%02x macid:%u not valid\n"
             ,&_LC2,&_LC2,"rtw_release_macid");
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0x1063);
    goto LAB_00041a02;
  }
  if (uVar3 == 1) {
LAB_000418f4:
    if (3 < rtw_drv_log_level) {
      local_28 = (uint)*(byte *)(param_2 + 0x20);
      local_2c = (uint)*(byte *)(param_2 + 0x26);
      local_30 = (uint)*(byte *)(param_2 + 0x25);
      local_34 = (uint)*(byte *)(param_2 + 0x24);
      local_38 = (uint)*(byte *)(param_2 + 0x23);
      local_3c = (uint)*(byte *)(param_2 + 0x22);
      local_40 = (uint)*(byte *)(param_2 + 0x21);
      local_44 = *(byte *)(param_1 + 0x4774) + 1;
      local_48 = *(undefined4 *)(param_1 + 0x463c);
      printk("%s%sRTW: %s(%s) if%u, mac_addr:%02x:%02x:%02x:%02x:%02x:%02x macid:%u\n",&_LC2,&_LC2,
             "rtw_release_macid");
    }
  }
  else {
    *(int *)(((uint)&local_48 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_48 & 0xffffe000) + 4) + 0x200;
    uVar3 = (uint)*(byte *)(param_2 + 0x20);
    if (uVar3 < 0x20) {
      if ((1 << uVar3 & *(uint *)(iVar4 + 0x138)) != 0) {
        if ((1 << uVar3 & *(uint *)(iVar4 + 0x140)) == 0) {
          uVar2 = (uint)*(byte *)(param_1 + 0x4774);
        }
        else {
          uVar2 = (uint)*(byte *)(param_1 + 0x4774);
          if (uVar2 == 0) {
            iVar1 = _rtw_memcmp(param_2 + 0x21,&local_1e,6);
            if (iVar1 != 0) {
              uVar3 = (uint)*(byte *)(*(int *)(param_1 + 0x14) + (uint)*(byte *)(param_1 + 0x4774) +
                                     0x14c);
              if ((uVar3 != 0xff) && (uVar3 < *(byte *)(iVar4 + 0x34c))) {
                if (uVar3 < 0x20) {
                  uVar2 = *(uint *)(iVar4 + 0x350) & ~(1 << uVar3);
                  *(uint *)(iVar4 + 0x350) = uVar2;
                  if ((*(byte *)(*(int *)(param_1 + 0x14) + 0x344) & 2) != 0) {
                    uVar3 = uVar3 + 1 & 0xff;
                    if (0x1f < uVar3) goto LAB_00041ace;
                    *(uint *)(iVar4 + 0x350) = uVar2 & ~(1 << uVar3);
                  }
                }
                else {
                  warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0x377);
                  if ((*(byte *)(*(int *)(param_1 + 0x14) + 0x344) & 2) != 0) {
LAB_00041ace:
                    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0x377);
                  }
                }
              }
              *(undefined1 *)(*(int *)(param_1 + 0x14) + (uint)*(byte *)(param_1 + 0x4774) + 0x14c)
                   = 0xff;
            }
            if (*(byte *)(param_2 + 0x20) < 0x20) {
              iVar1 = iVar4 + (uint)*(byte *)(param_1 + 0x4774) * 4;
              *(uint *)(iVar1 + 0x140) =
                   *(uint *)(iVar1 + 0x140) & ~(1 << (uint)*(byte *)(param_2 + 0x20));
            }
            else {
              warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0xf8c);
            }
            if ((1 << (uint)*(byte *)(param_1 + 0x4774) & 1U) != 0) {
              if (*(byte *)(param_2 + 0x20) < 0x20) {
                *(uint *)(iVar4 + 0x138) =
                     *(uint *)(iVar4 + 0x138) & ~(1 << (uint)*(byte *)(param_2 + 0x20));
              }
              else {
                warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0xf8c);
              }
              if (*(byte *)(param_2 + 0x20) < 0x20) {
                *(uint *)(iVar4 + 0x13c) =
                     *(uint *)(iVar4 + 0x13c) & ~(1 << (uint)*(byte *)(param_2 + 0x20));
              }
              else {
                warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0xf8c);
              }
              if (*(byte *)(param_2 + 0x20) < 0x20) {
                *(uint *)(iVar4 + 0x144) =
                     *(uint *)(iVar4 + 0x144) & ~(1 << (uint)*(byte *)(param_2 + 0x20));
              }
              else {
                warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0xf8c);
              }
              if (*(byte *)(param_2 + 0x20) < 0x20) {
                *(uint *)(iVar4 + 0x148) =
                     *(uint *)(iVar4 + 0x148) & ~(1 << (uint)*(byte *)(param_2 + 0x20));
              }
              else {
                warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0xf8c);
              }
              *(undefined4 *)(iVar4 + (*(byte *)(param_2 + 0x20) + 0x60) * 4 + 0x138) = 0;
            }
            __local_bh_enable_ip(0x418ea,0x200);
            goto LAB_000418f4;
          }
        }
        if (2 < rtw_drv_log_level) {
          local_2c = (uint)*(byte *)(param_2 + 0x26);
          local_30 = (uint)*(byte *)(param_2 + 0x25);
          local_34 = (uint)*(byte *)(param_2 + 0x24);
          local_38 = (uint)*(byte *)(param_2 + 0x23);
          local_3c = (uint)*(byte *)(param_2 + 0x22);
          local_40 = (uint)*(byte *)(param_2 + 0x21);
          local_44 = uVar2 + 1;
          local_48 = *(undefined4 *)(param_1 + 0x463c);
          local_28 = uVar3;
          printk("%s%sRTW: WARN %s(%s) if%u, mac_addr:%02x:%02x:%02x:%02x:%02x:%02x macid:%u not used by self\n"
                 ,&_LC2,&_LC2,"rtw_release_macid");
        }
        __local_bh_enable_ip(0x41b68,0x200);
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0x107b);
        goto LAB_00041a02;
      }
    }
    else {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0xf62);
    }
    if (2 < rtw_drv_log_level) {
      local_28 = (uint)*(byte *)(param_2 + 0x20);
      local_2c = (uint)*(byte *)(param_2 + 0x26);
      local_30 = (uint)*(byte *)(param_2 + 0x25);
      local_34 = (uint)*(byte *)(param_2 + 0x24);
      local_38 = (uint)*(byte *)(param_2 + 0x23);
      local_3c = (uint)*(byte *)(param_2 + 0x22);
      local_40 = (uint)*(byte *)(param_2 + 0x21);
      local_44 = *(byte *)(param_1 + 0x4774) + 1;
      local_48 = *(undefined4 *)(param_1 + 0x463c);
      printk("%s%sRTW: WARN %s(%s) if%u, mac_addr:%02x:%02x:%02x:%02x:%02x:%02x macid:%u not used\n"
             ,&_LC2,&_LC2,"rtw_release_macid");
    }
    __local_bh_enable_ip(0x419e8,0x200);
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0x1071);
  }
LAB_00041a02:
  *(undefined1 *)(param_2 + 0x20) = *(undefined1 *)(iVar4 + 0x134);
  return;
}
