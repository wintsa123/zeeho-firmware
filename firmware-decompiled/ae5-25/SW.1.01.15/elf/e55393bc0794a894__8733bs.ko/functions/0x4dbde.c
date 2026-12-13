// 功能：功能未能确认；可见对 printk 的调用。
// 名称：rtw_get_stainfo_by_offset
// 地址：0x4dbde
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_get_stainfo_by_offset(int param_1,uint param_2)

{
  if ((0x1f < param_2) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s invalid offset(%d), out of range!!!",&_LC4,&_LC4,"rtw_get_stainfo_by_offset"
           ,param_2);
  }
  return param_2 * 0xd40 + *(int *)(param_1 + 4);
}
