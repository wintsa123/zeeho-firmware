// 功能：实现 rtw_alloc_hwxmits：初始化、分配或创建对象并建立所需关联；调用 _rtw_zmalloc、printk、warn_slowpath_null，使用字符串 "%s%sRTW: alloc hwxmits fail!... "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_alloc_hwxmits
// 地址：0x57d8e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_alloc_hwxmits(int param_1)

{
  int *piVar1;

  *(undefined1 *)(param_1 + 0x10c4) = 5;
  *(undefined4 *)(param_1 + 0x10c0) = 0;
  piVar1 = (int *)_rtw_zmalloc(0x28);
  *(int **)(param_1 + 0x10c0) = piVar1;
  if (piVar1 == (int *)0x0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: alloc hwxmits fail!...\n",&_LC1,&_LC1);
    }
  }
  else {
    if (*(byte *)(param_1 + 0x10c4) < 4) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_xmit.c",0x11d5);
    }
    *piVar1 = param_1 + 0x105c;
    piVar1[2] = param_1 + 0x1054;
    piVar1[4] = param_1 + 0x1044;
    piVar1[6] = param_1 + 0x104c;
    piVar1[8] = param_1 + 0x1064;
  }
  return;
}
