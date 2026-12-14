// 功能：实现 rtw_ac_parm_cmd_hdl：处理相关业务逻辑；调用 _rtw_memcpy、printk、s、rtw_hal_set_hwreg，使用字符串 "%s%sRTW: %s(%s) AC_VO = 0x%08x "，按多分支选择处理路径，读写参数对象字段。
// 名称：rtw_ac_parm_cmd_hdl
// 地址：0x140d8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_ac_parm_cmd_hdl(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14 [2];

  _rtw_memcpy(local_14,param_2,4);
  switch(param_3) {
  case 0:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) AC_VO = 0x%08x\n",&_LC0,&_LC0,"rtw_ac_parm_cmd_hdl",
             *(undefined4 *)(param_1 + 0x463c),local_14[0]);
    }
    rtw_hal_set_hwreg(param_1,0x1a,local_14);
    break;
  case 1:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) AC_VI = 0x%08x\n",&_LC0,&_LC0,"rtw_ac_parm_cmd_hdl",
             *(undefined4 *)(param_1 + 0x463c),local_14[0]);
    }
    rtw_hal_set_hwreg(param_1,0x1b,local_14);
    break;
  case 2:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) AC_BE = 0x%08x\n",&_LC0,&_LC0,"rtw_ac_parm_cmd_hdl",
             *(undefined4 *)(param_1 + 0x463c),local_14[0]);
    }
    rtw_hal_set_hwreg(param_1,0x1c,local_14);
    break;
  case 3:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) AC_BK = 0x%08x\n",&_LC0,&_LC0,"rtw_ac_parm_cmd_hdl",
             *(undefined4 *)(param_1 + 0x463c),local_14[0]);
    }
    rtw_hal_set_hwreg(param_1,0x1d,local_14);
  }
  return;
}
