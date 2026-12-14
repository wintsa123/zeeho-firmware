// 功能：实现 rtw_alloc_hwxmits：初始化、分配或创建对象并建立所需关联；调用 dbg_rtw_zmalloc、printk、warn_slowpath_null，使用字符串 "rtw_alloc_hwxmits"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_alloc_hwxmits
// 地址：0x582b2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_alloc_hwxmits(int param_1)

{
  int *piVar1;

  *(undefined1 *)(param_1 + 0x1124) = 5;
  *(undefined4 *)(param_1 + 0x1120) = 0;
  piVar1 = (int *)dbg_rtw_zmalloc(0x28,1,"rtw_alloc_hwxmits",0x11cc);
  *(int **)(param_1 + 0x1120) = piVar1;
  if (piVar1 == (int *)0x0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: alloc hwxmits fail!...\n",&_LC1,&_LC1);
    }
  }
  else {
    if (*(byte *)(param_1 + 0x1124) < 4) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_xmit.c",0x11d5);
    }
    *piVar1 = param_1 + 0x10bc;
    piVar1[2] = param_1 + 0x10b4;
    piVar1[4] = param_1 + 0x10a4;
    piVar1[6] = param_1 + 0x10ac;
    piVar1[8] = param_1 + 0x10c4;
  }
  return;
}
