// 功能：实现 dump_ht_cap_ie_content：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "40MHz"，根据条件分支处理，读写参数对象字段。
// 名称：dump_ht_cap_ie_content
// 地址：0x24e18
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_ht_cap_ie_content(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;

  if (param_3 == 0x1a) {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        pcVar5 = " 40MHz";
        if ((*param_2 & 2) == 0) {
          pcVar5 = " 20MHz";
        }
        printk("%s%sRTW: cap_info:%02x%02x:%s\n",&_LC2,&_LC2,*param_2,param_2[1],pcVar5);
        if (rtw_drv_log_level != 0) {
          uVar3 = (uint)param_2[2];
          printk("%s%sRTW: A-MPDU Parameters:%02x MAX AMPDU len:%u bytes, MIN MPDU Start Spacing:%u\n"
                 ,&_LC2,&_LC2,uVar3,(1 << (uVar3 & 3) + 0xd) + -1,(uVar3 & 0x1f) >> 2);
          if (rtw_drv_log_level != 0) {
            bVar1 = param_2[0xf];
            pcVar5 = "TX_MCS_DEF ";
            if ((bVar1 & 1) == 0) {
              pcVar5 = "";
            }
            pcVar4 = "TRX_MCS_NEQ ";
            if ((bVar1 & 2) == 0) {
              pcVar4 = "";
            }
            pcVar2 = "";
            if ((bVar1 & 0x10) != 0) {
              pcVar2 = "TX_UEQM ";
            }
            printk("%s%sRTW: Supported MCS Set:%02x %02x %02x %02x %02x%02x%02x%02x%02x%02x %uMbps %s%s%s\n"
                   ,&_LC2,&_LC2,param_2[3],param_2[4],param_2[5],param_2[6],param_2[7],param_2[8],
                   param_2[9],param_2[10],param_2[0xb],param_2[0xc],
                   *(ushort *)(param_2 + 0xd) & 0x3ff,pcVar5,pcVar4,pcVar2);
          }
        }
      }
    }
    else {
      pcVar5 = " 40MHz";
      if ((*param_2 & 2) == 0) {
        pcVar5 = " 20MHz";
      }
      seq_printf(param_1,"cap_info:%02x%02x:%s\n",*param_2,param_2[1],pcVar5);
      uVar3 = (uint)param_2[2];
      seq_printf(param_1,
                 "A-MPDU Parameters:%02x MAX AMPDU len:%u bytes, MIN MPDU Start Spacing:%u\n",uVar3,
                 (1 << (uVar3 & 3) + 0xd) + -1,(uVar3 & 0x1f) >> 2);
      bVar1 = param_2[0xf];
      pcVar5 = "";
      if ((bVar1 & 1) != 0) {
        pcVar5 = "TX_MCS_DEF ";
      }
      pcVar4 = "";
      if ((bVar1 & 2) != 0) {
        pcVar4 = "TRX_MCS_NEQ ";
      }
      pcVar2 = "TX_UEQM ";
      if ((bVar1 & 0x10) == 0) {
        pcVar2 = "";
      }
      seq_printf(param_1,
                 "Supported MCS Set:%02x %02x %02x %02x %02x%02x%02x%02x%02x%02x %uMbps %s%s%s\n",
                 param_2[3],param_2[4],param_2[5],param_2[6],param_2[7],param_2[8],param_2[9],
                 param_2[10],param_2[0xb],param_2[0xc],*(ushort *)(param_2 + 0xd) & 0x3ff,pcVar5,
                 pcVar4,pcVar2);
    }
  }
  else if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: Invalid HT capability IE len:%d != %d\n",&_LC2,&_LC2,param_3,0x1a);
    }
  }
  else {
    seq_printf(param_1,"Invalid HT capability IE len:%d != %d\n",param_3,0x1a);
  }
  return;
}
