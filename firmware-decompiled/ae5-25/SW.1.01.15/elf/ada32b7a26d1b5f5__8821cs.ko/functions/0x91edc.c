// 功能：内部函数：作为内部辅助例程执行数据处理；调用 warn_slowpath_null、_rtw_read32、printk、_rtw_write32，使用字符串 "../sdk/wifi/drivers/rtl8821cs/hal/hal_intf.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00091edc
// 地址：0x91edc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00091edc(int param_1,uint *param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;

  uVar4 = *param_2;
  if (uVar4 != 0) {
    sVar1 = *(short *)(*(int *)(param_1 + 0x14) + 0x346);
    if (sVar1 == 0) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/hal_intf.c",0x685);
    }
    else {
      uVar2 = _rtw_read32(param_1,sVar1);
      if (3 < rtw_drv_log_level) {
        pcVar3 = "sleep";
        if (param_3 == 0) {
          pcVar3 = "wakeup";
        }
        printk("%s%sRTW: %s %s m%u=0x%08x, ori reg_0x%03x=0x%08x\n",&_LC2,&_LC2,
               *(undefined4 *)(param_1 + 0x46a4),pcVar3,0,uVar4,sVar1,uVar2);
      }
      if (param_3 == 0) {
        if ((uVar4 & uVar2) == 0) {
          return 1;
        }
        uVar4 = uVar2 & ~uVar4;
      }
      else {
        if ((uVar4 & ~uVar2) == 0) {
          return 1;
        }
        uVar4 = uVar4 | uVar2;
      }
      _rtw_write32(param_1,sVar1,uVar4);
    }
  }
  return 1;
}
