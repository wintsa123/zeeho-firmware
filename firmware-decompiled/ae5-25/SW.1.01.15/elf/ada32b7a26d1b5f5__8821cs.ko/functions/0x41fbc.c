// 功能：实现 rtw_dbg_rx_iperf_udp_data_chk：处理相关业务逻辑；调用 printk、iperf_out_of_order_cnt、cur_iperf_seq、last_iperf_seq、iperf_err_cnt，使用字符串 "%s%sRTW: %s : iperf_out_of_order_cnt(%u), cur…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_dbg_rx_iperf_udp_data_chk
// 地址：0x41fbc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_dbg_rx_iperf_udp_data_chk(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if ((ushort)(*(ushort *)(param_2 + 4) << 8 | *(ushort *)(param_2 + 4) >> 8) < 0x10) {
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x12d8);
  if ((bVar1 & 0x7f) < 3) {
    iVar2 = 8;
  }
  else {
    iVar2 = 0x10;
  }
  uVar4 = *(uint *)(param_2 + iVar2);
  uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  iVar2 = *(int *)(param_1 + 0x12dc);
  if (uVar4 < iVar2 + 0xffffU) {
    if (uVar4 < iVar2 + 1U) {
      iVar3 = *(int *)(param_1 + 0x12e4) + 1;
      *(int *)(param_1 + 0x12e4) = iVar3;
      if (((bVar1 & 0x80) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s : iperf_out_of_order_cnt(%u), cur_iperf_seq(%u), last_iperf_seq(%u)\n",
               &_LC2,&_LC2,"rtw_dbg_rx_iperf_udp_data_chk",iVar3,uVar4,iVar2);
      }
    }
    else {
      if (iVar2 + 1U < uVar4) {
        iVar3 = ((*(int *)(param_1 + 0x12e0) + -1) - iVar2) + uVar4;
        *(int *)(param_1 + 0x12e0) = iVar3;
        if (((bVar1 & 0x80) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s : iperf_err_cnt(%u), cur_iperf_seq(%u), last_iperf_seq(%u)\n",&_LC2,
                 &_LC2,"rtw_dbg_rx_iperf_udp_data_chk",iVar3,uVar4,iVar2);
        }
      }
      *(uint *)(param_1 + 0x12dc) = uVar4;
    }
  }
  else if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s : terminate for end/abnormal of iperf pkt\n",&_LC2,&_LC2,
           "rtw_dbg_rx_iperf_udp_data_chk");
  }
  return;
}
