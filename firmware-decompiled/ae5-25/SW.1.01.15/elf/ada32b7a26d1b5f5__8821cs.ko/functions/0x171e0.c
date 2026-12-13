// 功能：功能未能确认；可见对 seq_printf、printk 的调用。
// 名称：sd_f0_reg_dump
// 地址：0x171e0
// 组件：8821cs.ko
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
        goto LAB_00017214;
      }
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: 0x%02x ",&_LC1,&_LC1,uVar3);
      }
LAB_00017286:
      if (rtw_drv_log_level == 0) {
        uVar2 = uVar3 & 0xf;
        if (-1 < (int)-uVar3) {
          uVar2 = -(-uVar3 & 0xf);
        }
        if (uVar2 == 0xf) goto LAB_00017250;
        goto LAB_0001723e;
      }
      uVar1 = _rtw_sd_f0_read8(param_2,uVar3);
      printk(&_LC85,uVar1);
      uVar2 = uVar3 & 0xf;
      if (-1 < (int)-uVar3) {
        uVar2 = -(-uVar3 & 0xf);
      }
      if (uVar2 != 0xf) goto LAB_0001723e;
      if (rtw_drv_log_level != 0) {
        printk(&_LC87);
      }
    }
    else {
      if (param_1 == 0) goto LAB_00017286;
LAB_00017214:
      uVar1 = _rtw_sd_f0_read8(param_2,uVar3);
      seq_printf(param_1,"%02x ",uVar1);
      uVar2 = uVar3 & 0xf;
      if (-1 < (int)-uVar3) {
        uVar2 = -(-uVar3 & 0xf);
      }
      if (uVar2 == 0xf) {
        seq_printf(param_1,&_LC88);
      }
      else {
LAB_0001723e:
        uVar2 = uVar3 & 7;
        if (-1 < (int)-uVar3) {
          uVar2 = -(-uVar3 & 7);
        }
        if (uVar2 == 7) {
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk(&_LC89);
            }
          }
          else {
            seq_printf(param_1,&_LC90);
          }
        }
      }
    }
LAB_00017250:
    uVar3 = uVar3 + 1;
    if (uVar3 == 0x100) {
      return;
    }
  } while( true );
}
