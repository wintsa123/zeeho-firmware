// 功能：功能未能确认；可见对 printk 的调用。
// 名称：rtw_hal_fill_h2c_cmd
// 地址：0x935f4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_hal_fill_h2c_cmd(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(char *)(*(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0x104) + 0x4558) + 0x35) == '\x01') {
    uVar1 = (**(code **)(param_1 + 0x4660))();
  }
  else if (*(char *)(param_1 + 0x2af5) == '\0') {
    if (rtw_drv_log_level == 0) {
      uVar1 = 0;
    }
    else {
      printk("%s%sRTW: %s(%s) FW doesn\'t exit when no MP mode, by pass H2C id:0x%02x\n",&_LC2,&_LC2
             ,"rtw_hal_fill_h2c_cmd",*(undefined4 *)(param_1 + 0x46a4),param_2);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
