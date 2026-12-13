// 功能：功能未能确认；可见对 odm_read_4byte、printk 的调用。
// 名称：_iqk_iqk_fail_report_8821c
// 地址：0xfbcae
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_iqk_fail_report_8821c(int param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = odm_read_4byte(param_1,0x1bf0);
  uVar2 = 0;
  do {
    if ((1 << (uVar2 & 0xff) & uVar1) == 0) {
LAB_000fbcda:
      if ((((1 << (uVar2 + 0xc & 0xff) & uVar1) != 0) && ((*(uint *)(param_1 + 0x718) & 2) != 0)) &&
         (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [IQK] please check S%d RXIQK\n",&_LC9,&_LC9,uVar2);
      }
    }
    else if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK] please check S%d TXIQK\n",&_LC9,&_LC9,uVar2);
      goto LAB_000fbcda;
    }
    uVar2 = uVar2 + 1;
    if (uVar2 == 4) {
      return;
    }
  } while( true );
}
