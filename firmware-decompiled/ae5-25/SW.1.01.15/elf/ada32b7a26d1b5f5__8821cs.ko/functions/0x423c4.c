// 功能：实现 dump_vht_cap_ie_content：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "BW-RSVD"，根据条件分支处理，读写参数对象字段。
// 名称：dump_vht_cap_ie_content
// 地址：0x423c4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_vht_cap_ie_content(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  undefined2 uVar8;
  char *pcVar9;

  if (param_3 == 0xc) {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        bVar1 = *param_2;
        uVar2 = (uint)bVar1;
        if ((uVar2 & 3) < 3) {
          uVar8 = *(undefined2 *)(&_vht_max_mpdu_len + (uVar2 & 3) * 2);
        }
        else {
          uVar8 = 0;
        }
        uVar4 = (uVar2 & 0xf) >> 2;
        if (uVar4 < 3) {
          pcVar9 = (&_vht_sup_ch_width_set_str)[uVar4];
        }
        else {
          pcVar9 = "BW-RSVD";
        }
        pcVar3 = " RX-LDPC";
        if ((bVar1 & 0x10) == 0) {
          pcVar3 = "";
        }
        pcVar5 = " SGI-80";
        if ((bVar1 & 0x20) == 0) {
          pcVar5 = "";
        }
        pcVar6 = " SGI-160";
        if ((bVar1 & 0x40) == 0) {
          pcVar6 = "";
        }
        pcVar7 = " TX-STBC";
        if (-1 < (char)bVar1) {
          pcVar7 = "";
        }
        printk("%s%sRTW: cap_info:%02x %02x %02x %02x: MAX_MPDU_LEN:%u %s%s%s%s%s RX-STBC:%u MAX_AMPDU_LEN:%u\n"
               ,&_LC2,&_LC2,uVar2,param_2[1],param_2[2],param_2[3],uVar8,pcVar9,pcVar3,pcVar5,pcVar6
               ,pcVar7,param_2[1] & 7,(1 << ((*(ushort *)(param_2 + 2) & 0x3ff) >> 7) + 0xd) + -1);
      }
    }
    else {
      bVar1 = *param_2;
      uVar2 = (uint)bVar1;
      if ((uVar2 & 3) < 3) {
        uVar8 = *(undefined2 *)(&_vht_max_mpdu_len + (uVar2 & 3) * 2);
      }
      else {
        uVar8 = 0;
      }
      uVar4 = (uVar2 & 0xf) >> 2;
      if (uVar4 < 3) {
        pcVar9 = (&_vht_sup_ch_width_set_str)[uVar4];
      }
      else {
        pcVar9 = "BW-RSVD";
      }
      pcVar3 = "";
      if ((bVar1 & 0x10) != 0) {
        pcVar3 = " RX-LDPC";
      }
      pcVar5 = "";
      if ((bVar1 & 0x20) != 0) {
        pcVar5 = " SGI-80";
      }
      pcVar6 = "";
      if ((bVar1 & 0x40) != 0) {
        pcVar6 = " SGI-160";
      }
      pcVar7 = "";
      if ((char)bVar1 < '\0') {
        pcVar7 = " TX-STBC";
      }
      seq_printf(param_1,
                 "cap_info:%02x %02x %02x %02x: MAX_MPDU_LEN:%u %s%s%s%s%s RX-STBC:%u MAX_AMPDU_LEN:%u\n"
                 ,uVar2,param_2[1],param_2[2],param_2[3],uVar8,pcVar9,pcVar3,pcVar5,pcVar6,pcVar7,
                 param_2[1] & 7,(1 << ((*(ushort *)(param_2 + 2) & 0x3ff) >> 7) + 0xd) + -1);
    }
  }
  else if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: Invalid VHT capability IE len:%d != %d\n",&_LC2,&_LC2,param_3,0xc);
    }
  }
  else {
    seq_printf(param_1,"Invalid VHT capability IE len:%d != %d\n",param_3,0xc);
  }
  return;
}
