// 功能：实现 phydm_ch_to_rf_band：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: [PHYDM] mapping channel to band fail…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_ch_to_rf_band
// 地址：0xecc74
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_ch_to_rf_band(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_2 < 0xf) {
    return 0;
  }
  if ((param_2 - 0x24 & 0xff) < 0x1d) {
    uVar1 = 1;
  }
  else if ((param_2 - 100 & 0xff) < 0x2d) {
    uVar1 = 2;
  }
  else if (param_2 < 0x95) {
    if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
      uVar1 = 1;
    }
    else if (rtw_drv_log_level < 4) {
      uVar1 = 1;
    }
    else {
      printk("%s%sRTW: [PHYDM] mapping channel to band fail\n",&_LC6,&_LC6,rtw_drv_log_level,param_4
            );
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}
