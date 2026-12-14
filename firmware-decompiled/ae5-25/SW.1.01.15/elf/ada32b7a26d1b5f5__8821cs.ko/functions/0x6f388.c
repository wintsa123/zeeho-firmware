// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、printk、_rtw_memset、key_2char2num、_rtw_memcmp，使用字符串 "%s%sRTW: [%s] data = %s "，并访问全局量 LAB_0006f5da，根据条件分支处理。
// 名称：FUN_0006f388
// 地址：0x6f388
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0006f388(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined4 *local_b8 [2];
  int local_b0;
  int local_ac;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  int local_98;
  undefined2 local_92;
  undefined1 auStack_90 [98];
  undefined2 local_2e;
  undefined4 local_2c;

  iVar10 = *(int *)(param_1 + 0x480);
  local_2e = 0;
  local_2c = 0;
  local_92 = 0;
  memset(auStack_90,0,0x62);
  local_98 = 0;
  local_9c = 100;
  if (rtw_drv_log_level < 4) {
    if (*(int *)(iVar10 + 0x43e4) == 0) {
      return 0;
    }
  }
  else {
    local_b8[0] = param_4;
    printk("%s%sRTW: [%s] data = %s\n",&_LC2,&_LC2,"rtw_p2p_prov_disc");
    if (*(int *)(iVar10 + 0x43e4) == 0) {
      if (rtw_drv_log_level < 4) {
        return 0;
      }
      printk("%s%sRTW: [%s] WiFi Direct is disable!\n",&_LC2,&_LC2,"rtw_p2p_prov_disc");
      return 0;
    }
  }
  local_b0 = iVar10 + 0x41c8;
  _rtw_memset(local_b0,0,6);
  _rtw_memset(iVar10 + 0x41ce,0,6);
  local_ac = iVar10 + 0x41a4;
  _rtw_memset(local_ac,0,0x24);
  *(undefined2 *)(iVar10 + 0x419e) = 0;
  *(undefined2 *)(iVar10 + 0x41a0) = 0;
  *(undefined1 *)(iVar10 + 0x41d4) = 0;
  puVar4 = param_4;
  puVar7 = &local_2e;
  do {
    puVar5 = (undefined4 *)((int)puVar4 + 3);
    uVar1 = key_2char2num(*(undefined1 *)puVar4,*(undefined1 *)((int)puVar4 + 1));
    *(undefined1 *)puVar7 = uVar1;
    puVar4 = puVar5;
    puVar7 = (undefined2 *)((int)puVar7 + 1);
  } while (puVar5 != (undefined4 *)((int)param_4 + 0x12));
  puVar9 = (undefined1 *)((int)param_4 + 0x12);
  iVar2 = _rtw_memcmp(puVar9,"display",7);
  if (iVar2 == 0) {
    iVar2 = _rtw_memcmp(puVar9,"keypad",7);
    if (iVar2 == 0) {
      iVar2 = _rtw_memcmp(puVar9,&_LC83,3);
      if (iVar2 == 0) {
        iVar2 = _rtw_memcmp(puVar9,"label",5);
        if (iVar2 == 0) {
          if (rtw_drv_log_level < 4) {
            return 0;
          }
          printk("%s%sRTW: [%s] Unknown WPS config methodn",&_LC2,&_LC2,"rtw_p2p_prov_disc");
          return 0;
        }
        *(undefined2 *)(iVar10 + 0x419c) = 4;
      }
      else {
        *(undefined2 *)(iVar10 + 0x419c) = 0x80;
      }
    }
    else {
      *(undefined2 *)(iVar10 + 0x419c) = 0x100;
    }
  }
  else {
    *(undefined2 *)(iVar10 + 0x419c) = 8;
  }
  *(int *)(((uint)local_b8 & 0xffffe000) + 4) = *(int *)(((uint)local_b8 & 0xffffe000) + 4) + 0x200;
  puVar6 = (undefined4 *)0x0;
  puVar4 = *(undefined4 **)(iVar10 + 0x60);
  puVar5 = (undefined4 *)0x0;
  do {
    puVar8 = puVar4;
    iVar2 = rtw_end_of_queue_search(iVar10 + 0x60,puVar8);
    if (puVar6 != (undefined4 *)0x0 || iVar2 == 1) {
      __local_bh_enable_ip(0x6f60e,0x200);
      if (puVar6 == (undefined4 *)0x0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [%s] NOT Found in the Scanning Queue!\n",&_LC2,&_LC2,"rtw_p2p_prov_disc")
          ;
        }
      }
      else {
        iVar2 = hal_chk_wl_func(iVar10,2);
        if (iVar2 != 0) {
          iVar3 = *(int *)(iVar10 + 0x43d8);
          local_a4 = 0;
          iVar2 = rtw_bss_ex_get_wfd_ie((int)puVar5 + 0x69,0,&local_a4);
          if (iVar2 != 0) {
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: [%s] Found WFD IE!\n",&_LC2,&_LC2,"rtw_p2p_prov_disc");
            }
            local_b8[0] = &uStack_a0;
            iVar2 = rtw_get_wfd_attr_content(iVar2,local_a4,0);
            if (iVar2 != 0) {
              *(bool *)(iVar3 + 10) = (*(byte *)(iVar2 + 1) & 0x10) != 0;
            }
          }
          if (*(char *)(iVar3 + 10) == '\0') {
            if (rtw_drv_log_level < 4) {
              return 0;
            }
            printk("%s%sRTW: [%s] WFD Session not avaiable!\n",&_LC2,&_LC2,"rtw_p2p_prov_disc");
            return 0;
          }
        }
        if (3 < rtw_drv_log_level) {
          local_b8[0] = puVar6;
          printk("%s%sRTW: [%s] peer channel: %d!\n",&_LC2,&_LC2,"rtw_p2p_prov_disc");
        }
        _rtw_memcpy(iVar10 + 0x41ce,(int)puVar5 + 0x6d,6);
        _rtw_memcpy(local_b0,&local_2e,6);
        *(short *)(iVar10 + 0x419e) = (short)puVar6;
        *(undefined1 *)(iVar10 + 0x41d4) = 1;
        iVar2 = *(int *)(iVar10 + 0x43e4);
        if (*(int *)(iVar10 + 0x43e0) != iVar2) {
          *(int *)(iVar10 + 0x43e0) = iVar2;
        }
        if (iVar2 != 6) {
          *(undefined4 *)(iVar10 + 0x43e4) = 6;
        }
        if (*(uint *)(iVar10 + 0x43dc) == 2) {
          _rtw_memcpy(local_ac,(int)puVar5 + 0x75,0x24);
        }
        else if ((*(uint *)(iVar10 + 0x43dc) & 0xfffffffd) == 1) {
          _rtw_memcpy(iVar10 + 0x41a8,iVar10 + 0x4403,7);
          *(undefined4 *)(iVar10 + 0x41a4) = 7;
        }
        set_channel_bwmode(iVar10,(uint)puVar6 & 0xff,0);
        mod_timer(iVar10 + 0x413c,jiffies + 10);
        mod_timer(iVar10 + 0x411c,jiffies + 500);
      }
      return 0;
    }
    iVar2 = rtw_bss_ex_get_p2p_ie((int)puVar8 + 0x69,0,&local_98);
    puVar6 = (undefined4 *)0x0;
    if (iVar2 != 0) {
      do {
        local_9c = 100;
        local_b8[0] = &local_9c;
        iVar3 = rtw_get_p2p_attr_content(iVar2,local_98,3,&local_92);
        if (iVar3 == 0) {
          local_b8[0] = &local_9c;
          iVar3 = rtw_get_p2p_attr_content(iVar2,local_98,0xd,&local_92);
          if ((iVar3 != 0) && (iVar3 = _rtw_memcmp(&local_92,&local_2e,6), iVar3 != 0)) {
            puVar6 = *(undefined4 **)((int)puVar8 + 0xd1);
            goto LAB_0006f5da;
          }
        }
        else {
          iVar3 = _rtw_memcmp(&local_92,&local_2e,6);
          if (iVar3 != 0) {
            puVar6 = *(undefined4 **)((int)puVar8 + 0xd1);
            goto LAB_0006f5da;
          }
        }
        iVar2 = rtw_get_p2p_ie(local_98 + iVar2,
                               (int)puVar8 +
                               *(int *)((int)puVar8 + 0xf1) + (0xf5 - (local_98 + iVar2)),0,
                               &local_98);
      } while (iVar2 != 0);
      puVar6 = (undefined4 *)0x0;
    }
LAB_0006f5da:
    puVar4 = (undefined4 *)*puVar8;
    puVar5 = puVar8;
  } while( true );
}
