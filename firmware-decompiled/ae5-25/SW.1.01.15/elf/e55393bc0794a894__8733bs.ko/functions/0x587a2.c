// 功能：实现 mgmt_xmitframe_enqueue_for_sleeping_sta：设置、写入或发送数据；调用 printk、state、rtw_tim_map_is_set、rtw_list_insert_tail、rtw_tim_map_set，使用字符串 "%s%sRTW: %s, psta==NUL don\'t need enqueue, p…"，根据条件分支处理，读写参数对象字段。
// 名称：mgmt_xmitframe_enqueue_for_sleeping_sta
// 地址：0x587a2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 mgmt_xmitframe_enqueue_for_sleeping_sta(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint local_30;
  char *local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;

  if (((((param_2[0x17] & 0xffff00U) == 0xffff00) && (*(char *)((int)param_2 + 0x5f) == -1)) &&
      ((short)param_2[0x18] == -1)) && (*(char *)((int)param_2 + 0x62) == -1)) {
    uVar3 = 0;
  }
  else if (*(char *)((int)param_2 + 0xc5) == '\0') {
    iVar4 = param_2[0x1f];
    uVar3 = 0;
    if (iVar4 == 0) {
      if (3 < rtw_drv_log_level) {
        local_1c = (uint)*(byte *)((int)param_2 + 0x62);
        local_20 = (uint)*(byte *)((int)param_2 + 0x61);
        local_24 = (uint)*(byte *)(param_2 + 0x18);
        local_28 = (uint)*(byte *)((int)param_2 + 0x5f);
        local_2c = (char *)(uint)*(byte *)((int)param_2 + 0x5e);
        local_30 = (uint)*(byte *)((int)param_2 + 0x5d);
        printk("%s%sRTW: %s, psta==NUL don\'t need enqueue, pattrib->ra:%02x:%02x:%02x:%02x:%02x:%02x\n"
               ,&_LC1,&_LC1,"mgmt_xmitframe_enqueue_for_sleeping_sta");
      }
    }
    else if ((*(uint *)(iVar4 + 0x220) & 1) == 0) {
      if (3 < rtw_drv_log_level) {
        local_30 = *(uint *)(iVar4 + 0x220);
        printk("%s%sRTW: %s, psta->state(0x%x) != WIFI_ASOC_STATE\n",&_LC1,&_LC1,
               "mgmt_xmitframe_enqueue_for_sleeping_sta");
      }
    }
    else {
      *(int *)(((uint)&local_30 & 0xffffe000) + 4) =
           *(int *)(((uint)&local_30 & 0xffffe000) + 4) + 0x200;
      if ((*(uint *)(iVar4 + 0x220) & 4) == 0) {
        uVar3 = 1;
      }
      else {
        iVar1 = rtw_tim_map_is_set(param_1,*(undefined4 *)(param_1 + 0x14bc),
                                   *(undefined1 *)(iVar4 + 0x28));
        uVar3 = 1;
        if (iVar1 != 0) {
          piVar2 = (int *)param_2[1];
          iVar1 = *param_2;
          *(int **)(iVar1 + 4) = piVar2;
          *piVar2 = iVar1;
          *param_2 = (int)param_2;
          param_2[1] = (int)param_2;
          rtw_list_insert_tail(param_2,iVar4 + 0x214);
          *(int *)(iVar4 + 0x21c) = *(int *)(iVar4 + 0x21c) + 1;
          iVar1 = rtw_tim_map_is_set(param_1,*(undefined4 *)(param_1 + 0x14c0),
                                     *(undefined1 *)(iVar4 + 0x28));
          rtw_tim_map_set(param_1,*(undefined4 *)(param_1 + 0x14c0),*(undefined1 *)(iVar4 + 0x28));
          if (iVar1 == 0) {
            local_2c = "buffer mgmt frame";
            local_30 = 0;
            _update_beacon(param_1,5,0,1);
            uVar3 = 0xe;
          }
          else {
            uVar3 = 0xe;
          }
        }
      }
      __local_bh_enable_ip(0x587f8,0x200);
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
