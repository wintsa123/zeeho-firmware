// 功能：实现 rtw_select_and_join_from_scanned_queue：查询、读取或获取所需数据；调用 rtw_end_of_queue_search、rtw_chset_search_ch、_rtw_memcmp、rtw_is_desired_network、_rtw_get_passing_time_ms，使用字符串 "%s%sRTW: [by_bssid:%u][assoc_ssid:%s][to_roam…"，并访问全局量 LAB_00028b2e，根据条件分支处理。
// 名称：rtw_select_and_join_from_scanned_queue
// 地址：0x28ae8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_select_and_join_from_scanned_queue(uint *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;

  uVar6 = param_1[0xd];
  *(int *)(((uint)&local_58 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_58 & 0xffffe000) + 4) + 0x200;
  puVar5 = (uint *)param_1[3];
  if (puVar5 == (uint *)0x0) {
    param_1[0xf] = param_1[0x12];
    while (iVar2 = rtw_end_of_queue_search(param_1 + 0x12,param_1[0xf]), iVar2 == 0) {
      puVar4 = (uint *)param_1[0xf];
      if (puVar4 == (uint *)0x0) {
        uVar1 = 0;
        goto LAB_00028b2e;
      }
      param_1[0xf] = *puVar4;
      iVar2 = rtw_chset_search_ch(param_1[-1] + 0x684,*(uint *)((int)puVar4 + 0xd1) & 0xff);
      if (((-1 < iVar2) &&
          ((param_1[0x13e] != 1 ||
           (iVar2 = _rtw_memcmp((int)puVar4 + 0x6d,param_1 + 0x1f,6), iVar2 != 0)))) &&
         (((char)param_1[0x17] == '\0' ||
          ((param_1[0x16] == 0 ||
           ((param_1[0x16] == *(uint *)((int)puVar4 + 0x75) &&
            (iVar2 = _rtw_memcmp((int)puVar4 + 0x79,param_1 + 0x17), iVar2 != 0)))))))) {
        iVar2 = rtw_is_desired_network(param_1 + -6,puVar4);
        if ((iVar2 != 0) &&
           ((((char)param_1[2] == '\0' ||
             (((uVar3 = _rtw_get_passing_time_ms(puVar4[4]), uVar3 < param_1[6] &&
               (*(int *)((int)puVar4 + 0x75) == *(int *)((int)param_1 + 0xf9))) &&
              (iVar2 = _rtw_memcmp((int)puVar4 + 0x79,(int)param_1 + 0xfd), iVar2 == 1)))) &&
            (((puVar5 == (uint *)0x0 ||
              (*(int *)((int)puVar5 + 0xc1) < *(int *)((int)puVar4 + 0xc1))) &&
             (puVar5 = puVar4, 3 < rtw_drv_log_level)))))) {
          local_30 = *(undefined4 *)((int)puVar4 + 0xc1);
          local_34 = *(undefined4 *)((int)puVar4 + 0xd1);
          local_38 = (uint)*(byte *)((int)puVar4 + 0x72);
          local_3c = (uint)*(byte *)((int)puVar4 + 0x71);
          local_40 = (uint)(byte)puVar4[0x1c];
          local_44 = (uint)*(byte *)((int)puVar4 + 0x6f);
          local_48 = (uint)*(byte *)((int)puVar4 + 0x6e);
          local_4c = (uint)*(byte *)((int)puVar4 + 0x6d);
          local_50 = (int)puVar4 + 0x79;
          local_54 = (uint)(byte)param_1[2];
          local_58 = param_1 + 0x17;
          printk("%s%sRTW: [by_bssid:%u][assoc_ssid:%s][to_roam:%u] new candidate: %s(%02x:%02x:%02x:%02x:%02x:%02x, ch%u) rssi:%d dBm\n"
                 ,&_LC0,&_LC0,param_1[0x13e]);
        }
      }
    }
    if (puVar5 == (uint *)0x0) {
      if (rtw_drv_log_level < 4) {
        uVar1 = 0;
      }
      else {
        printk("%s%sRTW: %s: return _FAIL(candidate == NULL)\n",&_LC0,&_LC0,
               "rtw_select_and_join_from_scanned_queue");
        uVar1 = 0;
      }
      goto LAB_00028b2e;
    }
    if (3 < rtw_drv_log_level) {
      local_3c = *(uint *)((int)puVar5 + 0xd1);
      local_40 = (uint)*(byte *)((int)puVar5 + 0x72);
      local_44 = (uint)*(byte *)((int)puVar5 + 0x71);
      local_48 = (uint)(byte)puVar5[0x1c];
      local_4c = (uint)*(byte *)((int)puVar5 + 0x6f);
      local_50 = (uint)*(byte *)((int)puVar5 + 0x6e);
      local_54 = (uint)*(byte *)((int)puVar5 + 0x6d);
      local_58 = (uint *)((int)puVar5 + 0x79);
      printk("%s%sRTW: %s: candidate: %s(%02x:%02x:%02x:%02x:%02x:%02x, ch:%u)\n",&_LC0,&_LC0,
             "rtw_select_and_join_from_scanned_queue");
      goto LAB_00028b0a;
    }
    if ((*param_1 & 1) != 0) goto LAB_00028d1e;
  }
  else {
LAB_00028b0a:
    if ((*param_1 & 1) != 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: WIFI_ASOC_STATE while ask_for_joinbss!!!\n",&_LC0,&_LC0,
               "rtw_select_and_join_from_scanned_queue");
      }
LAB_00028d1e:
      rtw_disassoc_cmd(uVar6,0);
      rtw_indicate_disconnect(uVar6,0);
      rtw_free_assoc_resources_cmd(uVar6,1,0);
    }
  }
  *param_1 = *param_1 | 0x80;
  rtw_mi_update_iface_status(param_1,0x80);
  uVar1 = rtw_joinbss_cmd(uVar6,puVar5);
LAB_00028b2e:
  __local_bh_enable_ip(0x28b2e,0x200);
  return uVar1;
}
