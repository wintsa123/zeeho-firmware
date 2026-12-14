// 功能：实现 OnAuthClient：处理相关业务逻辑；调用 printk、get_my_bssid、rtw_cached_pmkid、rtw_cfg80211_rx_mframe、_rtw_memcmp，使用字符串 "%s%sRTW: %s "，根据条件分支处理，读写参数对象字段。
// 名称：OnAuthClient
// 地址：0x36132
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 OnAuthClient(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  undefined4 uVar5;
  ushort *puVar6;
  int iVar7;
  uint local_1c;

  puVar6 = *(ushort **)(param_2 + 0xac);
  iVar7 = *(int *)(param_2 + 0xa4);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s\n",&_LC1,&_LC1,"OnAuthClient");
  }
  if (((*(uint *)(param_1 + 0x47ac) & 0x800) != 0) && (*(char *)(param_1 + 0x1e56) == '\x04')) {
    uVar5 = get_my_bssid(param_1 + 0xb86);
    iVar2 = rtw_cached_pmkid(param_1,uVar5);
    if (iVar2 == -1) {
      rtw_cfg80211_rx_mframe(param_1,param_2,0);
      return 1;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: SAE: PMKSA cache entry found\n",&_LC1,&_LC1);
    }
  }
  uVar4 = (int)(uint)*puVar6 >> 8 & 2U | (*puVar6 & 0x1ff) >> 8;
  if (uVar4 == 1) {
    puVar3 = puVar6 + 8;
  }
  else if (uVar4 == 2) {
    puVar3 = puVar6 + 2;
  }
  else {
    puVar3 = puVar6 + 2;
    if (uVar4 != 0) {
      puVar3 = puVar6 + 8;
    }
  }
  iVar2 = _rtw_memcmp(param_1 + 0x47c8,puVar3,6);
  uVar5 = 1;
  if (((iVar2 != 0) && (uVar5 = 1, (*(uint *)(param_1 + 0xa5c) & 0x200) != 0)) &&
     (uVar5 = 1, *(char *)(param_1 + 0xf61) == '\0')) {
    uVar4 = (int)(uint)*puVar6 >> 0xc & 4;
    sVar1 = *(short *)((int)puVar6 + uVar4 + 0x1c);
    if (sVar1 == 0) {
      sVar1 = *(short *)((int)puVar6 + uVar4 + 0x1a);
      if (sVar1 == 2) {
        if (*(int *)(param_1 + 0xa70) == 1) {
          iVar7 = rtw_get_ie(puVar6 + 0xf,0x10,&local_1c,iVar7 + -0x1e);
          if (iVar7 == 0) {
            return 0;
          }
          if (local_1c < 0x81) {
            _rtw_memcpy(param_1 + 0xa88,iVar7 + 2);
            *(undefined4 *)(param_1 + 0xa6c) = 3;
            issue_auth(param_1,0);
            mod_timer(param_1 + 0xf3c,jiffies + 0x1e);
            return 1;
          }
          return 0;
        }
      }
      else {
        if (sVar1 != 4) {
          return 0;
        }
        if (*(int *)(param_1 + 0xa70) != 1) {
          return 0;
        }
      }
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: auth success, start assoc\n",&_LC1,&_LC1);
      }
      start_clnt_assoc(param_1);
      uVar5 = 1;
    }
    else {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: clnt auth fail, status: %d\n",&_LC1,&_LC1,sVar1);
      }
      if (sVar1 == 0xd) {
        *(uint *)(param_1 + 0xa70) = (uint)(*(int *)(param_1 + 0xa70) != 1);
      }
      *(short *)(param_1 + 0xa74) = sVar1;
      mod_timer(param_1 + 0xf3c,jiffies);
      uVar5 = 0;
    }
  }
  return uVar5;
}
