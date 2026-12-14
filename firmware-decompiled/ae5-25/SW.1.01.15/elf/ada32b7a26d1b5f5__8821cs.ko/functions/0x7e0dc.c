// 功能：实现 cfg80211_rtw_get_key：查询、读取或获取所需数据；调用 rtw_get_stainfo、rtw_get_bcmc_stainfo、printk、s、warn_slowpath_null，使用字符串 "%s%sRTW: WARN %s(%s) unknown cipher:%u "，并访问全局量 LAB_0007e194，根据条件分支处理。
// 名称：cfg80211_rtw_get_key
// 地址：0x7e0dc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int cfg80211_rtw_get_key
              (undefined4 param_1,int param_2,uint param_3,uint param_4,ushort *param_5,
              undefined4 param_6,code *param_7)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 local_4c;
  int local_44;
  undefined4 *local_40;
  uint local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar4 = *(int *)(param_2 + 0x480);
  local_30 = 0;
  local_2c = 0;
  if (param_3 < 6) {
    if (((param_5 != (ushort *)0x0) && ((param_5[1] & *param_5 & param_5[2]) != 0xffff)) &&
       (((*(uint *)(iVar4 + 0x18) ^ 8) & 0xf) >> 3 != 0 || param_4 != 0)) {
      iVar2 = rtw_get_stainfo(iVar4 + 0x13b8,param_5);
      if (iVar2 == 0) {
        iVar4 = -2;
        uVar5 = 0;
        iVar2 = 0;
        puVar6 = (undefined4 *)0x0;
        uVar3 = 0;
      }
      else {
        if (param_3 < 4) {
          uVar3 = param_4 & 1;
        }
        else {
          uVar3 = 0;
        }
        if (uVar3 == 0) {
          iVar4 = -2;
          puVar6 = (undefined4 *)0x0;
          uVar5 = 0;
          iVar2 = 0;
          uVar3 = 0;
        }
        else {
          if (*(char *)(iVar2 + 0xbe0) == '\x01') {
            uVar3 = *(uint *)(iVar2 + 0x214);
            iVar2 = iVar2 + 600;
            puVar6 = (undefined4 *)0x0;
            goto LAB_0007e194;
          }
          iVar4 = -2;
          puVar6 = (undefined4 *)0x0;
          uVar5 = 0;
          iVar2 = 0;
          uVar3 = 0;
        }
      }
      goto LAB_0007e406;
    }
    uVar3 = *(uint *)(iVar4 + 0x183c);
    if ((uVar3 & 0xfffffffb) != 1) {
      if (param_3 < 4) {
        if (*(char *)(iVar4 + 0x1e50) == '\x01') {
          iVar2 = iVar4 + param_3 * 0x20 + 0x1844;
          puVar6 = (undefined4 *)rtw_get_bcmc_stainfo(iVar4);
          if (puVar6 != (undefined4 *)0x0) {
            puVar6 = puVar6 + 0x9e;
          }
          if (iVar2 != 0) {
LAB_0007e1a8:
            if (uVar3 - 2 < 2) {
              uVar5 = 0x10;
              uVar3 = 0xfac02;
            }
            else if (uVar3 == 4) {
              uVar5 = 0x10;
              uVar3 = 0xfac04;
            }
            else if (uVar3 == 7) {
              uVar5 = 0x10;
              uVar3 = 0xfac08;
            }
            else if (uVar3 == 0x14) {
              uVar5 = 0x20;
              uVar3 = 0xfac0a;
            }
            else if (uVar3 == 0x17) {
              uVar5 = 0x20;
              uVar3 = 0xfac09;
            }
            else if (uVar3 == 0x20) {
              uVar5 = 0x10;
              uVar3 = 0xfac06;
            }
            else if (uVar3 == 0x21) {
              uVar5 = 0x10;
              uVar3 = 0xfac0b;
            }
            else if (uVar3 == 0x22) {
              uVar5 = 0x20;
              uVar3 = 0xfac0c;
            }
            else {
              if (uVar3 != 0x23) {
                if (2 < rtw_drv_log_level) {
                  printk("%s%sRTW: WARN %s(%s) unknown cipher:%u\n",&_LC1,&_LC1,
                         "cfg80211_rtw_get_key",param_2,uVar3);
                }
                warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/ioctl_cfg80211.c",
                                   0x8de);
                iVar4 = -2;
                uVar5 = 0;
                goto LAB_0007e406;
              }
              uVar5 = 0x20;
              uVar3 = 0xfac0d;
            }
            goto LAB_0007e2a0;
          }
          iVar4 = -2;
          uVar5 = 0;
        }
        else {
          iVar4 = -2;
          puVar6 = (undefined4 *)0x0;
          uVar5 = 0;
          iVar2 = 0;
          uVar3 = 0;
        }
      }
      else {
        if (*(char *)(iVar4 + 0x1e51) == '\x01') {
          uVar3 = *(uint *)(iVar4 + 0x1ab8);
          iVar2 = iVar4 + param_3 * 0x20 + 0x1ac0;
          puVar6 = (undefined4 *)(iVar4 + 0x1b80);
          goto LAB_0007e194;
        }
        iVar4 = -2;
        puVar6 = (undefined4 *)0x0;
        uVar5 = 0;
        iVar2 = 0;
        uVar3 = 0;
      }
      goto LAB_0007e406;
    }
    if (3 < param_3) {
      iVar4 = -2;
      puVar6 = (undefined4 *)0x0;
      uVar5 = 0;
      iVar2 = 0;
      uVar3 = 0;
      goto LAB_0007e406;
    }
    bVar1 = *(byte *)(iVar4 + 0x183a) >> (param_3 & 0xff);
    if ((bVar1 & 1) == 0) {
      iVar4 = -2;
      puVar6 = (undefined4 *)0x0;
      uVar5 = 0;
      iVar2 = 0;
      uVar3 = bVar1 & 1;
      goto LAB_0007e406;
    }
    iVar2 = iVar4 + param_3 * 0x20 + 0x175c;
    puVar6 = (undefined4 *)0x0;
LAB_0007e194:
    if (iVar2 == 0) {
      iVar4 = -2;
      uVar5 = 0;
      goto LAB_0007e406;
    }
    if (uVar3 == 1) {
      uVar5 = (uint)*(byte *)(iVar4 + param_3 * 4 + 0x181c);
      uVar3 = 0xfac01;
    }
    else {
      if (uVar3 != 5) goto LAB_0007e1a8;
      uVar5 = (uint)*(byte *)(iVar4 + param_3 * 4 + 0x181c);
      uVar3 = 0xfac05;
    }
LAB_0007e2a0:
    if (puVar6 == (undefined4 *)0x0) {
      iVar4 = 0;
      goto LAB_0007e406;
    }
    local_30 = *puVar6;
    local_2c = puVar6[1];
    if (rtw_drv_log_level < 4) {
      iVar4 = 0;
      local_4c = 6;
      goto LAB_0007e2c6;
    }
    iVar4 = 0;
    local_4c = 6;
LAB_0007e442:
    iVar7 = iVar4;
    printk("%s%sRTW: %s(%s) keyid=%d, pairwise=%d, addr=%pM ret %d\n",&_LC1,&_LC1,
           "cfg80211_rtw_get_key",param_2,param_3,param_4,param_5,iVar4);
    if (puVar6 != (undefined4 *)0x0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s(%s) seq:0x%llx\n",&_LC1,&_LC1,"cfg80211_rtw_get_key",param_2,param_3,
               *puVar6,puVar6[1],iVar7);
      }
LAB_0007e2c6:
      if (iVar4 != 0) {
        return iVar4;
      }
      _rtw_memset(&local_44,0,0x14);
      local_40 = &local_30;
      local_38 = local_4c;
      local_44 = iVar2;
      local_3c = uVar5;
      local_34 = uVar3;
      goto LAB_0007e4c0;
    }
  }
  else {
    iVar4 = -2;
    puVar6 = (undefined4 *)0x0;
    uVar5 = 0;
    iVar2 = 0;
    uVar3 = 0;
LAB_0007e406:
    if (3 < rtw_drv_log_level) {
      local_4c = 0;
      goto LAB_0007e442;
    }
    if (puVar6 != (undefined4 *)0x0) {
      local_4c = 0;
      goto LAB_0007e2c6;
    }
  }
  if (iVar4 != 0) {
    return iVar4;
  }
  _rtw_memset(&local_44,0,0x14);
  local_44 = iVar2;
  local_3c = uVar5;
  local_34 = uVar3;
LAB_0007e4c0:
  (*param_7)(param_6,&local_44);
  return 0;
}
