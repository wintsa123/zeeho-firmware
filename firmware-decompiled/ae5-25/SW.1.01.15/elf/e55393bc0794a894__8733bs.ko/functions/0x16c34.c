// 功能：功能未能确认；可见对 seq_printf、printk 的调用。
// 名称：sd_f0_reg_dump
// 地址：0x16c34
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void sd_f0_reg_dump(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = 0;
  do {
    if ((uVar3 & 0xf) == 0) {
      if (param_1 != 0) {
        seq_printf(param_1,"0x%02x ",uVar3);
        goto LAB_00016c68;
      }
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: 0x%02x ",&_LC1,&_LC1,uVar3);
      }
LAB_00016cda:
      if (rtw_drv_log_level == 0) {
        uVar2 = uVar3 & 0xf;
        if (-1 < (int)-uVar3) {
          uVar2 = -(-uVar3 & 0xf);
        }
        if (uVar2 == 0xf) goto LAB_00016ca4;
        goto LAB_00016c92;
      }
      uVar1 = _rtw_sd_f0_read8(param_2,uVar3);
      printk(&_LC103,uVar1);
      uVar2 = uVar3 & 0xf;
      if (-1 < (int)-uVar3) {
        uVar2 = -(-uVar3 & 0xf);
      }
      if (uVar2 != 0xf) goto LAB_00016c92;
      if (rtw_drv_log_level != 0) {
        printk(&_LC105);
      }
    }
    else {
      if (param_1 == 0) goto LAB_00016cda;
LAB_00016c68:
      uVar1 = _rtw_sd_f0_read8(param_2,uVar3);
      seq_printf(param_1,"%02x ",uVar1);
      uVar2 = uVar3 & 0xf;
      if (-1 < (int)-uVar3) {
        uVar2 = -(-uVar3 & 0xf);
      }
      if (uVar2 == 0xf) {
        seq_printf(param_1,&_LC106);
      }
      else {
LAB_00016c92:
        uVar2 = uVar3 & 7;
        if (-1 < (int)-uVar3) {
          uVar2 = -(-uVar3 & 7);
        }
        if (uVar2 == 7) {
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk(&_LC107);
            }
          }
          else {
            seq_printf(param_1,&_LC108);
          }
        }
      }
    }
LAB_00016ca4:
    uVar3 = uVar3 + 1;
    if (uVar3 == 0x100) {
      return;
    }
  } while( true );
}
