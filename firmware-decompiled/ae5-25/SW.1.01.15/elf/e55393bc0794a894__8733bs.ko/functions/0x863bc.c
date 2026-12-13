// 功能：功能未能确认；可见对 rtw_btcoex_btreg_read、printk 的调用。
// 名称：proc_get_btreg_read
// 地址：0x863bc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int proc_get_btreg_read(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_14 [2];

  iVar1 = DAT_001c9d5c;
  if (DAT_001c9d5c == 0) {
    uVar2 = rtw_btcoex_btreg_read
                      (*(undefined4 *)(*(int *)(param_1 + 0x48) + 0x480),DAT_001c9d62,DAT_001c9d60,
                       local_14);
    if ((uVar2 & 0xf) == 1) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: BTREG read: (%s)0x%04X = 0x%08x\n",&_LC1,&_LC1,
                 (&DAT_00122108)[DAT_001c9d62],DAT_001c9d60,local_14[0]);
        }
      }
      else {
        seq_printf(param_1,"BTREG read: (%s)0x%04X = 0x%08x\n",(&DAT_00122108)[DAT_001c9d62],
                   DAT_001c9d60,local_14[0]);
      }
    }
    else if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: BTREG read: (%s)0x%04X read fail. error code = 0x%04x.\n",&_LC1,&_LC1,
               (&DAT_00122108)[DAT_001c9d62],DAT_001c9d60,uVar2);
      }
    }
    else {
      seq_printf(param_1,"BTREG read: (%s)0x%04X read fail. error code = 0x%04x.\n",
                 (&DAT_00122108)[DAT_001c9d62],DAT_001c9d60,uVar2);
    }
  }
  return iVar1;
}
