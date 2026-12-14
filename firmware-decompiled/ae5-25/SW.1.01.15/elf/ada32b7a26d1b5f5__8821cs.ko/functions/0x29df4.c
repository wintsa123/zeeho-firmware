// 功能：实现 rtw_update_ht_cap：设置、写入或发送数据；调用 printk、rtw_get_ie、hal_chk_bw_cap、set_mcs_rate_by_mask、s，使用字符串 "%s%sRTW: +rtw_update_ht_cap() "，按多分支选择处理路径，包含循环遍历。
// 名称：rtw_update_ht_cap
// 地址：0x29df4
// 组件：8821cs.ko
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

  if (((*(char *)(param_1 + 0x574) != '\0') && (*(char *)(param_1 + 0xb16) != '\0')) &&
     (*(char *)(param_1 + 0xb15) != '\0')) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: +rtw_update_ht_cap()\n",&_LC0,&_LC0);
    }
    if ((*(char *)(param_1 + 0x575) == '\0') && (*(char *)(param_1 + 0x2eba) == '\x01')) {
      *(undefined1 *)(param_1 + 0x575) = 1;
    }
    local_1c = 0;
    iVar2 = rtw_get_ie(param_2 + 0xc,0x2d,&local_1c,param_3 + -0xc);
    if ((iVar2 != 0) && (0 < local_1c)) {
      *(int *)(param_1 + 0x57c) = 1 << (*(byte *)(iVar2 + 4) & 3) + 3;
    }
    local_1c = 0;
    rtw_get_ie(param_2 + 0xc,0x3d,&local_1c,param_3 + -0xc);
    iVar2 = hal_chk_bw_cap(param_1,8);
    if (iVar2 != 0) {
      if (param_4 < 0xf) {
        bVar5 = *(byte *)(param_1 + 0x2eb9) & 0xf;
      }
      else {
        bVar5 = *(byte *)(param_1 + 0x2eb9) >> 4;
      }
      if (((bVar5 != 0) && ((*(ushort *)(param_1 + 0xb50) & 2) != 0)) &&
         ((*(byte *)(param_1 + 0xb71) & 4) != 0)) {
        uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x33e);
        pbVar3 = (byte *)(param_1 + 0x72d);
        pbVar4 = (byte *)(param_1 + 0xb52);
        do {
          pbVar4 = pbVar4 + 1;
          pbVar3 = pbVar3 + 1;
          *pbVar4 = *pbVar4 & *pbVar3;
        } while (pbVar3 != (byte *)(param_1 + 0x73d));
        switch(uVar1) {
        case 1:
          set_mcs_rate_by_mask(param_1 + 0xb53,0xff);
          break;
        case 2:
          set_mcs_rate_by_mask(param_1 + 0xb53,0xffff);
          break;
        case 3:
          set_mcs_rate_by_mask(param_1 + 0xb53,0xffffff);
          break;
        case 4:
          set_mcs_rate_by_mask(param_1 + 0xb53,0xffffffff);
          break;
        default:
          if (2 < rtw_drv_log_level) {
            printk("%s%sRTW: WARN rx_nss:%u is not expected\n",&_LC0,&_LC0);
          }
        }
        bVar5 = *(byte *)(param_1 + 0xb71) & 3;
        if (bVar5 == 1) {
          *(undefined1 *)(param_1 + 0x712) = 1;
        }
        else if (bVar5 == 3) {
          *(undefined1 *)(param_1 + 0x712) = 2;
        }
        else {
          *(undefined1 *)(param_1 + 0x711) = 0;
          *(undefined1 *)(param_1 + 0x712) = 0;
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s : ch offset is not assigned for HT40 mod , update cur_bwmode=%u, cur_ch_offset=%u\n"
                   ,&_LC0,&_LC0,"rtw_update_ht_cap",0,0);
          }
        }
      }
    }
    uVar6 = (*(ushort *)(param_1 + 0xb50) & 0xf) >> 2;
    *(char *)(param_1 + 0xb1a) = (char)uVar6;
    if ((uVar6 == 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s(): WLAN_HT_CAP_SM_PS_STATIC\n",&_LC0,&_LC0,"rtw_update_ht_cap");
    }
    *(byte *)(param_1 + 0xb17) = *(byte *)(param_1 + 0xb72) & 3;
  }
  return;
}
