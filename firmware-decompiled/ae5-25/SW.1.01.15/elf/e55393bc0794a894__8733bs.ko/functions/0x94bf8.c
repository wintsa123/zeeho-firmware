// 功能：实现 rtw_set_p2p_ps_offload_cmd：设置、写入或发送数据；调用 _rtw_memset、_rtw_memcpy、rtw_get_stainfo、printk、rtw_halmac_p2pps，使用字符串 "%s%sRTW: ERROR %s , psta was NULL "，并访问全局量 LAB_00094c78，根据条件分支处理。
// 名称：rtw_set_p2p_ps_offload_cmd
// 地址：0x94bf8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_set_p2p_ps_offload_cmd(int param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  byte local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  char local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;

  iVar4 = *(int *)(param_1 + 0x44f0);
  uVar1 = *(undefined1 *)(param_1 + 0x4773);
  _rtw_memset(&local_30,0,0x18);
  iVar4 = iVar4 + 0xa2d8;
  _rtw_memcpy(&local_30,iVar4,2);
  local_2e = 0;
  local_2f = uVar1;
  iVar2 = rtw_get_stainfo(param_1 + 0x1360,param_1 + 0xb42);
  if (iVar2 == 0) {
    if (param_2 != 0) {
      if (rtw_drv_log_level < 2) {
        return;
      }
      printk("%s%sRTW: ERROR %s , psta was NULL\n",&_LC2,&_LC2,"rtw_set_p2p_ps_offload_cmd");
      return;
    }
LAB_00094c78:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: P2P_PS_DISABLE\n",&_LC2,&_LC2);
    }
    _rtw_memset(&local_30,0,0x18);
  }
  else {
    local_2d = *(undefined1 *)(iVar2 + 0x20);
    if (param_2 == 1) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: P2P_PS_ENABLE\n",&_LC2,&_LC2);
      }
      if (*(char *)(param_1 + 0x44ad) != '\0') {
        local_30 = local_30 | 4;
        local_2c = *(char *)(param_1 + 0x44ad);
      }
      if ((*(char *)(param_1 + 0x44ae) == '\x01') || (*(char *)(param_1 + 0x44af) != '\0')) {
        if (*(int *)(param_1 + 0x4374) == 3) {
          local_30 = local_30 & 0xdf | 3;
        }
        else {
          local_30 = local_30 & 0xfd | 1;
        }
        local_30 = local_30 & 0xbf;
        if (*(char *)(param_1 + 0x44af) != '\0') {
          bVar3 = 0;
          do {
            local_30 = local_30 & 0xef | (bVar3 & 1) << 4 | 0x88;
            iVar2 = param_1 + (uint)bVar3 * 4;
            local_28 = *(undefined4 *)(iVar2 + 0x44b4);
            local_24 = *(undefined4 *)(iVar2 + 0x44bc);
            local_20 = *(undefined4 *)(iVar2 + 0x44c4);
            local_1c = (uint)*(byte *)((uint)bVar3 + param_1 + 0x44b0);
            iVar2 = rtw_halmac_p2pps(*(undefined4 *)(param_1 + 0x14),&local_30);
            if ((iVar2 == -1) && (1 < rtw_drv_log_level)) {
              printk("%s%sRTW: ERROR %s , rtw_halmac_p2pps fail\n",&_LC2,&_LC2,
                     "rtw_set_p2p_ps_offload_cmd");
            }
            bVar3 = bVar3 + 1;
          } while (bVar3 < *(byte *)(param_1 + 0x44af));
        }
      }
      if ((local_30 & 8) != 0) goto LAB_00094c66;
    }
    else {
      if (param_2 < 2) goto LAB_00094c78;
      if ((param_2 - 2 & 0xff) < 2) {
        return;
      }
    }
  }
  iVar2 = rtw_halmac_p2pps(*(undefined4 *)(param_1 + 0x14),&local_30);
  if ((iVar2 == -1) && (1 < rtw_drv_log_level)) {
    printk("%s%sRTW: ERROR %s , rtw_halmac_p2pps fail\n",&_LC2,&_LC2,"rtw_set_p2p_ps_offload_cmd");
  }
LAB_00094c66:
  _rtw_memcpy(iVar4,&local_30,2);
  return;
}
