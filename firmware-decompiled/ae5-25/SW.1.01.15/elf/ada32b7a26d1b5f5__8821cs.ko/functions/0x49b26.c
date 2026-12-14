// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtw_st_ctl_rx、parsing_eapol_packet、_rtw_get_current_time、printk、rtw_sink_rtp_seq_dbg，使用字符串 "%s%sRTW: Receive unencrypted eapol key "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00049b26
// 地址：0x49b26
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00049b26(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xbc) != 0) {
    rtw_st_ctl_rx();
  }
  if ((ushort)(*(ushort *)(param_2 + 0xc) << 8 | *(ushort *)(param_2 + 0xc) >> 8) == 0x888e) {
    uVar1 = parsing_eapol_packet(iVar4,param_2 + 0xe,*(undefined4 *)(param_1 + 0xbc),0);
    if (((uVar1 & 0xfffffffd) == 9) && (*(char *)(param_1 + 0x2f) == '\0')) {
      iVar3 = *(int *)(param_1 + 0xbc);
      uVar2 = _rtw_get_current_time();
      *(undefined4 *)(iVar3 + 0x20c) = uVar2;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: Receive unencrypted eapol key\n",&_LC0,&_LC0);
      }
    }
  }
  if (*(short *)(iVar4 + 0x13b0) != 0) {
    rtw_sink_rtp_seq_dbg(iVar4,param_2);
  }
  return 1;
}
