// 功能：实现 rtw_update_scanned_network：设置、写入或发送数据；调用 rtw_end_of_queue_search、_rtw_queue_empty、printk、scanned_queue、_rtw_memcpy，使用字符串 "%s%sRTW: %s => ssid:%s ,bssid:%02x:%02x:%02x:…"，并访问全局量 LAB_000274b0，根据条件分支处理。
// 名称：rtw_update_scanned_network
// 地址：0x272e4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

byte rtw_update_scanned_network(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  undefined4 local_7c;
  uint local_78;
  undefined1 auStack_70 [32];
  undefined4 local_50;

  *(int *)(((uint)&local_98 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_98 & 0xffffe000) + 4) + 0x200;
  puVar5 = *(undefined4 **)(param_1 + 0x60);
  iVar4 = *(int *)(param_1 + 0x437c);
  puVar6 = (undefined4 *)0x0;
  do {
    iVar2 = rtw_end_of_queue_search(param_1 + 0x60,puVar5);
    if (iVar2 == 1) {
      if (param_2[0x16] == -0x6e) {
        bVar1 = 0;
      }
      else {
        iVar4 = _rtw_queue_empty(param_1 + 0x58);
        if (iVar4 == 1) {
          if (puVar6 == (undefined4 *)0x0) {
            bVar1 = 0;
          }
          else {
            if (4 < rtw_drv_log_level) {
              local_78 = (uint)*(byte *)((int)puVar6 + 0xe9);
              local_7c = *(undefined4 *)((int)puVar6 + 0xc1);
              local_80 = (uint)*(byte *)((int)puVar6 + 0x72);
              local_84 = (uint)*(byte *)((int)puVar6 + 0x71);
              local_88 = (uint)*(byte *)(puVar6 + 0x1c);
              local_8c = (uint)*(byte *)((int)puVar6 + 0x6f);
              local_90 = (uint)*(byte *)((int)puVar6 + 0x6e);
              local_94 = (uint)*(byte *)((int)puVar6 + 0x6d);
              local_98 = (int)puVar6 + 0x79;
              printk("%s%sRTW: %s => ssid:%s ,bssid:%02x:%02x:%02x:%02x:%02x:%02x  will be deleted from scanned_queue (rssi:%ld , ss:%d)\n"
                     ,&_LC0,&_LC0,"rtw_update_scanned_network");
            }
            _rtw_memcpy((int)puVar6 + 0x69,param_2,param_2[0x22] + 0x94);
            *(undefined1 *)(puVar6 + 0x1a) = 0;
            if ((byte)(*(char *)((int)param_2 + 10) - 2U) < 2) {
              rtw_update_bcn_keys_of_network(puVar6);
            }
            puVar6[3] = 0;
            uVar3 = _rtw_get_current_time();
            puVar6[4] = uVar3;
            puVar6[5] = uVar3;
            iVar4 = param_2[0xe4];
            *(int *)((int)puVar6 + 0x3f5) = param_2[0xe3];
            *(int *)((int)puVar6 + 0x3f9) = iVar4;
            puVar6[2] = 0;
            puVar6[6] = 0;
            puVar6[7] = 0;
            if (*(char *)((int)puVar6 + 0xea) == 'e') {
              bVar1 = 0;
              *(undefined1 *)((int)puVar6 + 0xea) = 0;
            }
            else {
              bVar1 = 0;
            }
          }
        }
        else {
          iVar4 = _rtw_alloc_network(param_1 + 0x18);
          bVar1 = 0;
          if (iVar4 != 0) {
            *param_2 = param_2[0x22] + 0x94;
            _rtw_memcpy(iVar4 + 0x69,param_2);
            *(undefined1 *)(iVar4 + 0x68) = 0;
            if ((byte)(*(char *)((int)param_2 + 10) - 2U) < 2) {
              rtw_update_bcn_keys_of_network(iVar4);
            }
            if (*(char *)(iVar4 + 0xea) == 'e') {
              *(undefined1 *)(iVar4 + 0xea) = 0;
            }
            rtw_list_insert_tail(iVar4,param_1 + 0x60);
            bVar1 = 0;
          }
        }
      }
LAB_000274b0:
      __local_bh_enable_ip(0x274b0,0x200);
      return bVar1;
    }
    if (((*(int *)(param_1 + 0x437c) != 0) &&
        (iVar2 = _rtw_memcmp((int)puVar5 + 0x6d,param_2 + 1,6), iVar2 == 1)) ||
       (iVar2 = is_same_network((int)puVar5 + 0x69,param_2,iVar4 != 0), iVar2 != 0)) {
      uVar3 = _rtw_get_current_time();
      puVar5[4] = uVar3;
      if ((byte)(*(char *)((int)param_2 + 10) - 2U) < 2) {
        if ((param_2[0x1b] == 1) && (iVar4 = hidden_ssid_ap(param_2), iVar4 == 0)) {
          uVar3 = _rtw_get_current_time();
          puVar5[5] = uVar3;
        }
        iVar4 = rtw_get_bcn_keys_from_bss(param_2,auStack_70);
        bVar1 = iVar4 != 0;
        iVar4 = param_2[0x1b];
        if (iVar4 != 6) goto LAB_0002756a;
LAB_00027448:
        if ((bool)bVar1 == false) {
LAB_0002749a:
          *(undefined1 *)(puVar5 + 0x1a) = 0;
          bVar1 = 1;
        }
        else {
LAB_0002744a:
          _rtw_memcpy(puVar5 + 8,auStack_70,0x48);
          *(undefined1 *)(puVar5 + 0x1a) = 1;
        }
      }
      else {
        iVar4 = param_2[0x1b];
        if (iVar4 == 6) goto LAB_0002749a;
        bVar1 = false;
LAB_0002756a:
        if ((*(byte *)((int)puVar5 + 0x73) <= *(byte *)((int)param_2 + 10)) ||
           (((iVar4 == 1 && (puVar5[3] == 0)) &&
            (iVar4 = _rtw_get_passing_time_ms(puVar5[5]), 20000 < iVar4)))) goto LAB_00027448;
        if ((bool)bVar1 != false) {
          iVar4 = is_hidden_ssid(auStack_70,local_50);
          if (iVar4 != 0) {
            _rtw_memcpy(auStack_70,puVar5 + 8,puVar5[0x10]);
            local_50 = puVar5[0x10];
          }
          bVar1 = rtw_bcn_key_compare(puVar5 + 8,auStack_70);
          bVar1 = bVar1 ^ 1;
          goto LAB_0002744a;
        }
      }
      update_network((int)puVar5 + 0x69,param_2,param_1,bVar1);
      goto LAB_000274b0;
    }
    if (puVar5[3] == 0) {
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = puVar5;
      }
      else if (*(byte *)((int)puVar5 + 0xe9) < *(byte *)((int)puVar6 + 0xe9)) {
        puVar6 = puVar5;
      }
      puVar5 = (undefined4 *)*puVar5;
    }
    else {
      puVar5 = (undefined4 *)*puVar5;
    }
  } while( true );
}
