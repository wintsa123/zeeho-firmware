// 功能：实现 rtl8821c_mp_config_rfpath：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: +Config RF Path, tx=0x%x rx=0x%x "，根据条件分支处理，读写参数对象字段。
// 名称：rtl8821c_mp_config_rfpath
// 地址：0xb0f78
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_mp_config_rfpath(int param_1)

{
  undefined4 uVar1;

  if (rtw_drv_log_level < 4) {
    return;
  }
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x4558) + 0x414c);
  printk("%s%sRTW: +Config RF Path, tx=0x%x rx=0x%x\n",&_LC2,&_LC2,
         *(undefined4 *)(*(int *)(param_1 + 0x4558) + 0x4148),uVar1);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: -Config RF Path Finish\n",&_LC2,&_LC2,rtw_drv_log_level,uVar1);
  }
  return;
}
