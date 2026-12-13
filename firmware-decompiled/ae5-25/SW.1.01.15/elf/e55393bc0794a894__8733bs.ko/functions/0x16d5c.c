// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：sdio_local_reg_dump
// 地址：0x16d5c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void sdio_local_reg_dump(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = 1;
  uVar4 = 0;
  do {
    uVar2 = uVar3 & 3;
    if (-1 < (int)-uVar3) {
      uVar2 = -(-uVar3 & 3);
    }
    if (uVar2 == 1) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: 0x%02x",&_LC1,&_LC1,uVar4);
        }
        goto LAB_00016d9a;
      }
      seq_printf(param_1,"0x%02x",uVar4);
LAB_00016dbe:
      uVar1 = _rtw_read32(param_2,uVar4 | 0x10250000);
      seq_printf(param_1," 0x%08x ",uVar1);
      if ((uVar3 & 3) == 0) {
        seq_printf(param_1,&_LC106);
      }
    }
    else {
      if (param_1 != 0) goto LAB_00016dbe;
LAB_00016d9a:
      if (rtw_drv_log_level != 0) {
        uVar1 = _rtw_read32(param_2,uVar4 | 0x10250000);
        printk(&_LC111,uVar1);
        if (((uVar3 & 3) == 0) && (rtw_drv_log_level != 0)) {
          printk(&_LC105);
        }
      }
    }
    uVar4 = uVar4 + 4;
    uVar3 = uVar3 + 1;
    if (uVar4 == 0x100) {
      return;
    }
  } while( true );
}
