// 功能：内部函数：作为内部辅助例程执行数据处理；调用 warn_slowpath_null、_rtw_read32、printk、_rtw_write32、macid，使用字符串 "../sdk/wifi/drivers/rtl8733bs/hal/hal_intf.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008fb7c
// 地址：0x8fb7c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0008fb7c(int param_1,uint param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;

  if (param_2 < *(byte *)(*(int *)(param_1 + 0x14) + 0x134)) {
    if (param_2 < 0x20) {
      sVar1 = *(short *)(*(int *)(param_1 + 0x14) + 0x33a);
      if (sVar1 == 0) {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_intf.c",0x5f8);
        uVar3 = 0;
      }
      else {
        uVar2 = _rtw_read32(param_1,sVar1);
        if (3 < rtw_drv_log_level) {
          pcVar4 = "sleep";
          if (param_3 == 0) {
            pcVar4 = "wakeup";
          }
          printk("%s%sRTW: %s %s macid=%d, ori reg_0x%03x=0x%08x\n",&_LC2,&_LC2,
                 *(undefined4 *)(param_1 + 0x463c),pcVar4,param_2,sVar1,uVar2);
        }
        if (param_3 == 0) {
          if ((uVar2 >> (param_2 & 0xff) & 1) == 0) {
            return 1;
          }
          uVar2 = uVar2 & ~(1 << (param_2 & 0xff));
        }
        else {
          if ((uVar2 >> (param_2 & 0xff) & 1) != 0) {
            return 1;
          }
          uVar2 = 1 << (param_2 & 0xff) | uVar2;
        }
        _rtw_write32(param_1,sVar1,uVar2);
        uVar3 = 1;
      }
    }
    else {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_intf.c",0x5f3);
      uVar3 = 0;
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar3 = 0;
  }
  else {
    pcVar4 = "sleep";
    if (param_3 == 0) {
      pcVar4 = "wakeup";
    }
    printk("%s%sRTW: ERROR %s %s invalid macid(%u)\n",&_LC2,&_LC2,*(undefined4 *)(param_1 + 0x463c),
           pcVar4,param_2);
    uVar3 = 0;
  }
  return uVar3;
}
