// 功能：功能未能确认；可见对 rtw_btcoex_btreg_read、printk 的调用。
// 名称：proc_get_btreg_write
// 地址：0x88888
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int proc_get_btreg_write(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_c;

  iVar1 = DAT_001c7544;
  if (-1 < DAT_001c7544) {
    if (DAT_001c7544 < 1) {
      uVar2 = rtw_btcoex_btreg_read
                        (*(undefined4 *)(*(int *)(param_1 + 0x48) + 0x480),DAT_001c7548,DAT_001c754a
                         ,&local_c);
      if ((uVar2 & 0xf) == 1) {
        if (param_1 == 0) {
          iVar1 = 0;
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: BTREG read: (%s)0x%04X = 0x%08x\n",&_LC1,&_LC1,
                   (&DAT_0012008c)[DAT_001c7548],DAT_001c754a,local_c);
            iVar1 = 0;
          }
        }
        else {
          seq_printf(param_1,"BTREG read: (%s)0x%04X = 0x%08x\n",(&DAT_0012008c)[DAT_001c7548],
                     DAT_001c754a,local_c);
          iVar1 = 0;
        }
      }
      else if (param_1 == 0) {
        if (rtw_drv_log_level == 0) {
          iVar1 = 0;
        }
        else {
          printk("%s%sRTW: BTREG read: (%s)0x%04X read fail. error code = 0x%04x.\n",&_LC1,&_LC1,
                 (&DAT_0012008c)[DAT_001c7548],DAT_001c754a,uVar2);
          iVar1 = 0;
        }
      }
      else {
        seq_printf(param_1,"BTREG read: (%s)0x%04X read fail. error code = 0x%04x.\n",
                   (&DAT_0012008c)[DAT_001c7548],DAT_001c754a,uVar2);
        iVar1 = 0;
      }
    }
    else if (param_1 == 0) {
      if (rtw_drv_log_level == 0) {
        iVar1 = 0;
      }
      else {
        printk("%s%sRTW: BTREG write: (%s)0x%04X write fail. error code = 0x%04x.\n",&_LC1,&_LC1,
               (&DAT_0012008c)[DAT_001c7548],DAT_001c754a,DAT_001c7544);
        iVar1 = 0;
      }
    }
    else {
      seq_printf(param_1,"BTREG write: (%s)0x%04X write fail. error code = 0x%04x.\n",
                 (&DAT_0012008c)[DAT_001c7548],DAT_001c754a,DAT_001c7544);
      iVar1 = 0;
    }
  }
  return iVar1;
}
