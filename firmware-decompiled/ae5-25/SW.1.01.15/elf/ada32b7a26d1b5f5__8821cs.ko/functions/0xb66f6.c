// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 printk、GPIO，使用字符串 "%s%sRTW: ERROR %s: pinmux free GPIO(%d) fail!…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b66f6
// 地址：0xb66f6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000b66f6(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0xcdc) + 0x128);
  if (param_3 == 0) {
    iVar2 = (**(code **)(iVar2 + 0x210))();
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else if (rtw_drv_log_level < 2) {
      uVar1 = 0xffffffff;
    }
    else {
      printk("%s%sRTW: ERROR %s: pinmux free GPIO(%d) fail!(0x%x)\n",&_LC1,&_LC1,"_gpio_cfg",param_2
             ,iVar2);
      uVar1 = 0xffffffff;
    }
  }
  else {
    iVar2 = (**(code **)(iVar2 + 0x20c))();
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else if (rtw_drv_log_level < 2) {
      uVar1 = 0xffffffff;
    }
    else {
      printk("%s%sRTW: ERROR %s: pinmux set GPIO(%d) fail!(0x%x)\n",&_LC1,&_LC1,"_gpio_cfg",param_2,
             iVar2);
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}
