// 功能：功能未能确认；可见对 rtw_hal_read_bbreg、_rtw_write32 的调用。
// 名称：efuse_PreUpdateAction
// 地址：0x61162
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void efuse_PreUpdateAction(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
  if (cVar1 == '\x16' || cVar1 == '\a') {
    uVar2 = rtw_hal_read_bbreg(param_1,0x608,0xffffffff,cVar1,param_4);
    *param_2 = uVar2;
    uVar2 = rtw_hal_read_bbreg(param_1,0x6a0,0xffffffff);
    param_2[1] = uVar2;
    uVar2 = rtw_hal_read_bbreg(param_1,0x6a4,0xffffffff);
    param_2[2] = uVar2;
    _rtw_write32(param_1,0x608,1);
    _rtw_write8(param_1,0x6a0,0);
    _rtw_write8(param_1,0x6a1,0);
    _rtw_write8(param_1,0x6a2,0);
    _rtw_write8(param_1,0x6a3,0);
    _rtw_write8(param_1,0x6a4,0);
    _rtw_write8(param_1,0x6a5,0);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW:  %s , done\n",&_LC0,&_LC0,"efuse_PreUpdateAction");
    }
  }
  return;
}
