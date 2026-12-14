// 功能：实现 proc_get_rx_stat：查询、读取或获取所需数据；调用 rtw_end_of_queue_search、_rtw_memcmp、printk、CARRY4、seq_printf，使用字符串 "%s%sRTW: MAC :\t\t%02x:%02x:%02x:%02x:%02x:%0…"，根据条件分支处理，包含循环遍历。
// 名称：proc_get_rx_stat
// 地址：0x19868
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_rx_stat(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  int *local_4c;
  int *local_48;
  int local_44;
  undefined *local_40;
  int *local_3c;
  undefined4 local_34;
  undefined2 local_30;
  undefined4 local_2e;
  undefined2 local_2a;

  local_44 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  local_2e = 0xffffffff;
  local_2a = 0xffff;
  local_34 = 0;
  local_30 = 0;
  *(int *)(((uint)&local_68 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_68 & 0xffffe000) + 4) + 0x200;
  local_48 = (int *)(local_44 + 0x13c8);
  local_3c = (int *)(local_44 + 0x14c8);
  do {
    local_4c = local_48;
    local_40 = &_LC1;
    piVar6 = (int *)*local_48;
    while (iVar1 = rtw_end_of_queue_search(local_4c,piVar6), iVar1 == 0) {
      iVar1 = *piVar6;
      if (piVar6 != (int *)0xfffffd40) {
        iVar7 = (int)piVar6 + 0x19;
        iVar2 = _rtw_memcmp(iVar7,&local_2e,6);
        if (((iVar2 != 1) && (iVar2 = _rtw_memcmp(iVar7,&local_34,6), iVar2 != 1)) &&
           (iVar2 = _rtw_memcmp(iVar7,local_44 + 0x47c8,6), iVar2 != 1)) {
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              local_58 = (uint)*(byte *)((int)piVar6 + 0x1e);
              local_5c = (uint)*(byte *)((int)piVar6 + 0x1d);
              local_60 = (uint)*(byte *)(piVar6 + 7);
              local_64 = (uint)*(byte *)((int)piVar6 + 0x1b);
              local_68 = (uint)*(byte *)((int)piVar6 + 0x1a);
              printk("%s%sRTW: MAC :\t\t%02x:%02x:%02x:%02x:%02x:%02x\n",local_40,local_40,
                     *(undefined1 *)((int)piVar6 + 0x19));
              if (rtw_drv_log_level != 0) {
                uVar3 = piVar6[0xc2] + piVar6[0xc4];
                uVar4 = piVar6[0xc0] - uVar3;
                local_68 = uVar4 - piVar6[0x136];
                local_64 = (((piVar6[0xc1] -
                             (piVar6[0xc5] + piVar6[0xc3] + (uint)CARRY4(piVar6[0xc2],piVar6[0xc4]))
                             ) - (uint)((uint)piVar6[0xc0] < uVar3)) - piVar6[0x137]) -
                           (uint)(uVar4 < (uint)piVar6[0x136]);
                printk("%s%sRTW: data_rx_cnt :\t%llu\n",local_40);
              }
            }
            uVar3 = piVar6[0xc2] + piVar6[0xc4];
            piVar6[0x136] = piVar6[0xc0] - uVar3;
            piVar6[0x137] =
                 (piVar6[0xc1] -
                 (piVar6[0xc3] + piVar6[0xc5] + (uint)CARRY4(piVar6[0xc2],piVar6[0xc4]))) -
                 (uint)((uint)piVar6[0xc0] < uVar3);
            if (rtw_drv_log_level != 0) {
              printk("%s%sRTW: duplicate_cnt :\t%u\n",local_40,local_40,piVar6[0x138]);
            }
            piVar6[0x138] = 0;
            if (rtw_drv_log_level != 0) {
              printk("%s%sRTW: rx_per_rate_cnt :\n",local_40);
            }
          }
          else {
            local_5c = (uint)*(byte *)((int)piVar6 + 0x1e);
            local_60 = (uint)*(byte *)((int)piVar6 + 0x1d);
            local_64 = (uint)*(byte *)(piVar6 + 7);
            local_68 = (uint)*(byte *)((int)piVar6 + 0x1b);
            seq_printf(param_1,"MAC :\t\t%02x:%02x:%02x:%02x:%02x:%02x\n",
                       *(undefined1 *)((int)piVar6 + 0x19),*(undefined1 *)((int)piVar6 + 0x1a));
            uVar4 = piVar6[0xc2] + piVar6[0xc4];
            uVar3 = piVar6[0xc0] - uVar4;
            seq_printf(param_1,"data_rx_cnt :\t%llu\n",uVar3 - piVar6[0x136],
                       (((piVar6[0xc1] -
                         (piVar6[0xc3] + piVar6[0xc5] + (uint)CARRY4(piVar6[0xc2],piVar6[0xc4]))) -
                        (uint)((uint)piVar6[0xc0] < uVar4)) - piVar6[0x137]) -
                       (uint)(uVar3 < (uint)piVar6[0x136]));
            uVar3 = piVar6[0xc2] + piVar6[0xc4];
            piVar6[0x136] = piVar6[0xc0] - uVar3;
            piVar6[0x137] =
                 (piVar6[0xc1] -
                 (piVar6[0xc3] + piVar6[0xc5] + (uint)CARRY4(piVar6[0xc2],piVar6[0xc4]))) -
                 (uint)((uint)piVar6[0xc0] < uVar3);
            seq_printf(param_1,"duplicate_cnt :\t%u\n",piVar6[0x138]);
            piVar6[0x138] = 0;
            seq_printf(param_1,"rx_per_rate_cnt :\n");
          }
          puVar5 = piVar6 + 0x139;
          uVar3 = 0;
          do {
            if (param_1 == 0) {
              if (rtw_drv_log_level != 0) {
                printk("%s%sRTW: %08u  ",local_40,local_40,*puVar5);
              }
              *puVar5 = 0;
              if (((uVar3 & 7) == 7) && (rtw_drv_log_level != 0)) {
                printk("%s%sRTW: \n",local_40);
              }
            }
            else {
              seq_printf(param_1,"%08u  ",*puVar5);
              *puVar5 = 0;
              if ((uVar3 & 7) == 7) {
                seq_printf(param_1,&_LC88);
              }
            }
            uVar3 = uVar3 + 1;
            puVar5 = puVar5 + 1;
          } while (uVar3 != 0x60);
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk("%s%sRTW: \n",local_40);
            }
          }
          else {
            seq_printf(param_1,&_LC88);
          }
        }
      }
      piVar6 = (int *)iVar1;
    }
    local_48 = local_48 + 2;
  } while (local_48 != local_3c);
  __local_bh_enable_ip(0x19b86,0x200);
  return 0;
}
