// 功能：实现 mb_of_ntx：处理相关业务逻辑；调用 printk、warn_slowpath_null，使用字符串 "%s%sRTW: ERROR ntx=%u, out of range "，并访问全局量 DAT_001196da，根据条件分支处理。
// 名称：mb_of_ntx
// 地址：0x469f8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int mb_of_ntx(int param_1)

{
  if (7 < (param_1 - 1U & 0xff)) {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR ntx=%u, out of range\n",&_LC0,&_LC0,param_1);
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_rf.c",0x6be);
  }
  return (int)*(short *)(&DAT_001196da + param_1 * 2);
}
