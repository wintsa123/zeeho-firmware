// 功能：实现 rtw_select_roaming_candidate：查询、读取或获取所需数据；调用 warn_slowpath_null、rtw_end_of_queue_search、rtw_chset_search_ch、_rtw_memcmp、rtw_is_desired_network，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme.c"，并访问全局量 LAB_00028acc，根据条件分支处理。
// 名称：rtw_select_roaming_candidate
// 地址：0x2885c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_select_roaming_candidate(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined *local_2c;

  if (*(int *)(param_1 + 0x484) == 0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme.c",0xff6);
    uVar4 = 0;
  }
  else {
    *(int *)(((uint)&local_78 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_78 & 0xffffe000) + 4) + 0x200;
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x48);
    puVar3 = (undefined4 *)0x0;
    while (iVar1 = rtw_end_of_queue_search(param_1 + 0x48,*(undefined4 *)(param_1 + 0x3c)),
          iVar1 == 0) {
      puVar5 = *(undefined4 **)(param_1 + 0x3c);
      if (puVar5 == (undefined4 *)0x0) {
        uVar4 = 0;
        goto LAB_00028acc;
      }
      *(undefined4 *)(param_1 + 0x3c) = *puVar5;
      iVar1 = rtw_chset_search_ch(*(int *)(param_1 + -4) + 0x684,
                                  *(uint *)((int)puVar5 + 0xd1) & 0xff);
      if ((-1 < iVar1) && (*(int *)((int)puVar5 + 0x75) == *(int *)(param_1 + 0xf9))) {
        iVar1 = _rtw_memcmp((int)puVar5 + 0x79,param_1 + 0xfd);
        if ((iVar1 == 1) &&
           ((iVar1 = rtw_is_desired_network(param_1 + -0x18,puVar5), iVar1 != 0 &&
            (*(char *)(param_1 + 0x28) != '\0')))) {
          if (3 < rtw_drv_log_level) {
            if (puVar5 == *(undefined4 **)(param_1 + 0x484)) {
              local_2c = &_LC56;
            }
            else {
              local_2c = &_LC57;
            }
            local_4c = (uint)*(byte *)((int)puVar5 + 0x6d);
            local_48 = (uint)*(byte *)((int)puVar5 + 0x6e);
            local_44 = (uint)*(byte *)((int)puVar5 + 0x6f);
            local_40 = (uint)*(byte *)(puVar5 + 0x1c);
            local_3c = (uint)*(byte *)((int)puVar5 + 0x71);
            local_38 = (uint)*(byte *)((int)puVar5 + 0x72);
            local_34 = *(undefined4 *)((int)puVar5 + 0xd1);
            local_30 = *(undefined4 *)((int)puVar5 + 0xc1);
            local_54 = _rtw_get_passing_time_ms(puVar5[4]);
            local_58 = local_30;
            local_5c = local_34;
            local_60 = local_38;
            local_64 = local_3c;
            local_68 = local_40;
            local_6c = local_44;
            local_70 = local_48;
            local_74 = local_4c;
            local_78 = (int)puVar5 + 0x79;
            printk("%s%sRTW: roam candidate:%s %s(%02x:%02x:%02x:%02x:%02x:%02x, ch%3u) rssi:%d dBm, age:%5d\n"
                   ,&_LC0,&_LC0,local_2c);
          }
          if ((*(int *)(param_1 + 0x1c) == 0) && (*(short *)(param_1 + 0x20) == 0)) {
            uVar2 = _rtw_get_passing_time_ms(puVar5[4]);
            if ((uVar2 < *(uint *)(param_1 + 0x18)) &&
               ((int)(uint)*(byte *)(param_1 + 0x11) <=
                *(int *)((int)puVar5 + 0xc1) - *(int *)(*(int *)(param_1 + 0x484) + 0xc1))) {
              if (puVar3 == (undefined4 *)0x0) {
                puVar3 = puVar5;
              }
              else if (*(int *)((int)puVar3 + 0xc1) < *(int *)((int)puVar5 + 0xc1)) {
                puVar3 = puVar5;
              }
            }
          }
          else {
            iVar1 = _rtw_memcmp(param_1 + 0x1c,(int)puVar5 + 0x6d,6);
            if (iVar1 == 1) {
              puVar3 = puVar5;
            }
          }
        }
      }
    }
    if (puVar3 == (undefined4 *)0x0) {
      if (rtw_drv_log_level < 4) {
        uVar4 = 0;
      }
      else {
        printk("%s%sRTW: %s: return _FAIL(candidate == NULL)\n",&_LC0,&_LC0,
               "rtw_select_roaming_candidate");
        uVar4 = 0;
      }
    }
    else {
      if (3 < rtw_drv_log_level) {
        local_5c = *(undefined4 *)((int)puVar3 + 0xd1);
        local_60 = (uint)*(byte *)((int)puVar3 + 0x72);
        local_64 = (uint)*(byte *)((int)puVar3 + 0x71);
        local_68 = (uint)*(byte *)(puVar3 + 0x1c);
        local_6c = (uint)*(byte *)((int)puVar3 + 0x6f);
        local_70 = (uint)*(byte *)((int)puVar3 + 0x6e);
        local_74 = (uint)*(byte *)((int)puVar3 + 0x6d);
        local_78 = (int)puVar3 + 0x79;
        printk("%s%sRTW: %s: candidate: %s(%02x:%02x:%02x:%02x:%02x:%02x, ch:%u)\n",&_LC0,&_LC0,
               "rtw_select_roaming_candidate");
      }
      *(undefined4 **)(param_1 + 0xc) = puVar3;
      iVar1 = _rtw_memcmp((int)puVar3 + 0x6d,param_1 + 0x1c,6);
      if (iVar1 == 1) {
        _rtw_memset(param_1 + 0x1c,0,6);
        uVar4 = 1;
      }
      else {
        uVar4 = 1;
      }
    }
  }
LAB_00028acc:
  __local_bh_enable_ip(0x28acc,0x200);
  return uVar4;
}
