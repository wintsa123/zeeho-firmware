// 功能：功能未能确认；可见对 printk 的调用。
// 名称：rtw_sink_rtp_seq_dbg
// 地址：0x17abc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_sink_rtp_seq_dbg(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = *(ushort *)(param_1 + 0x1358);
  if ((uVar1 == 0) || (*(ushort *)(param_2 + 0x24) != (ushort)(uVar1 << 8 | uVar1 >> 8))) {
    return;
  }
  uVar2 = (uint)*(ushort *)(param_1 + 0x135c);
  *(ushort *)(param_1 + 0x135a) = *(ushort *)(param_1 + 0x135c);
  uVar1 = *(ushort *)(param_2 + 0x2c) << 8 | *(ushort *)(param_2 + 0x2c) >> 8;
  uVar3 = (uint)uVar1;
  *(ushort *)(param_1 + 0x135c) = uVar1;
  if (uVar2 + 1 != uVar3) {
    if (uVar2 == 0xffff) {
      if ((uVar3 != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s : RTP Seq num from %d to %d\n",&_LC1,&_LC1,"rtw_sink_rtp_seq_dbg",0xffff
               ,uVar3);
      }
    }
    else if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s : RTP Seq num from %d to %d\n",&_LC1,&_LC1,"rtw_sink_rtp_seq_dbg",uVar2,
             uVar3);
    }
  }
  return;
}
