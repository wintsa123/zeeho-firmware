// 功能：实现 _rtw_sd_iread32：处理相关业务逻辑；调用 printk、s，使用字符串 "%s%sRTW: ERROR %s(%s) _sd_iread32 callback is…"，根据条件分支处理，读写参数对象字段。
// 名称：_rtw_sd_iread32
// 地址：0x22104
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_sd_iread32(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 0x1088) == (code *)0x0) {
    if (rtw_drv_log_level < 2) {
      uVar1 = 0;
    }
    else {
      printk("%s%sRTW: ERROR %s(%s) _sd_iread32 callback is NULL\n",&_LC0,&_LC0,"_rtw_sd_iread32",
             *(undefined4 *)(param_1 + 0x46a4));
      uVar1 = 0;
    }
  }
  else {
    uVar1 = (**(code **)(param_1 + 0x1088))(param_1 + 0x1028);
  }
  return uVar1;
}
