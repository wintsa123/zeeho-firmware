// 功能：实现 rtw_update_ht_cap：设置、写入或发送数据；调用 printk、rtw_get_ie、hal_chk_bw_cap、set_mcs_rate_by_mask、s，使用字符串 "%s%sRTW: +rtw_update_ht_cap() "，按多分支选择处理路径，包含循环遍历。
// 名称：rtw_update_ht_cap
// 地址：0x2a108
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_update_ht_cap(int param_1,int param_2,int param_3,uint param_4)

{
  undefined1 uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  uint uVar6;
  int local_1c;

  if (((*(char *)(param_1 + 0x57c) != '\0') && (*(char *)(param_1 + 0xace) != '\0')) &&
     (*(char *)(param_1 + 0xacd) != '\0')) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: +rtw_update_ht_cap()\n",&_LC0,&_LC0);
    }
    if ((*(char *)(param_1 + 0x57d) == '\0') && (*(char *)(param_1 + 0x2e66) == '\x01')) {
      *(undefined1 *)(param_1 + 0x57d) = 1;
    }
    local_1c = 0;
    iVar2 = rtw_get_ie(param_2 + 0xc,0x2d,&local_1c,param_3 + -0xc);
    if ((iVar2 != 0) && (0 < local_1c)) {
      *(int *)(param_1 + 0x584) = 1 << (*(byte *)(iVar2 + 4) & 3) + 3;
    }
    local_1c = 0;
    rtw_get_ie(param_2 + 0xc,0x3d,&local_1c,param_3 + -0xc);
    iVar2 = hal_chk_bw_cap(param_1,8);
    if (iVar2 != 0) {
      if (param_4 < 0xf) {
        bVar5 = *(byte *)(param_1 + 0x2e65) & 0xf;
      }
      else {
        bVar5 = *(byte *)(param_1 + 0x2e65) >> 4;
      }
      if (((bVar5 != 0) && ((*(ushort *)(param_1 + 0xb08) & 2) != 0)) &&
         ((*(byte *)(param_1 + 0xb29) & 4) != 0)) {
        uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 100);
        pbVar3 = (byte *)(param_1 + 0x6e5);
        pbVar4 = (byte *)(param_1 + 0xb0a);
        do {
          pbVar4 = pbVar4 + 1;
          pbVar3 = pbVar3 + 1;
          *pbVar4 = *pbVar4 & *pbVar3;
        } while (pbVar3 != (byte *)(param_1 + 0x6f5));
        switch(uVar1) {
        case 1:
          set_mcs_rate_by_mask(param_1 + 0xb0b,0xff);
          break;
        case 2:
          set_mcs_rate_by_mask(param_1 + 0xb0b,0xffff);
          break;
        case 3:
          set_mcs_rate_by_mask(param_1 + 0xb0b,0xffffff);
          break;
        case 4:
          set_mcs_rate_by_mask(param_1 + 0xb0b,0xffffffff);
          break;
        default:
          if (2 < rtw_drv_log_level) {
            printk("%s%sRTW: WARN rx_nss:%u is not expected\n",&_LC0,&_LC0);
          }
        }
        bVar5 = *(byte *)(param_1 + 0xb29) & 3;
        if (bVar5 == 1) {
          *(undefined1 *)(param_1 + 0x6ca) = 1;
        }
        else if (bVar5 == 3) {
          *(undefined1 *)(param_1 + 0x6ca) = 2;
        }
        else {
          *(undefined1 *)(param_1 + 0x6c9) = 0;
          *(undefined1 *)(param_1 + 0x6ca) = 0;
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s : ch offset is not assigned for HT40 mod , update cur_bwmode=%u, cur_ch_offset=%u\n"
                   ,&_LC0,&_LC0,"rtw_update_ht_cap",0,0);
          }
        }
      }
    }
    uVar6 = (*(ushort *)(param_1 + 0xb08) & 0xf) >> 2;
    *(char *)(param_1 + 0xad2) = (char)uVar6;
    if ((uVar6 == 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s(): WLAN_HT_CAP_SM_PS_STATIC\n",&_LC0,&_LC0,"rtw_update_ht_cap");
    }
    *(byte *)(param_1 + 0xacf) = *(byte *)(param_1 + 0xb2a) & 3;
  }
  return;
}
