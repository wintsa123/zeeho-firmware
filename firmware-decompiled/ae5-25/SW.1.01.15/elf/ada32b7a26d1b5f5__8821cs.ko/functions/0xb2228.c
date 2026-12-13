// 功能：功能未能确认；可见对 _rtw_write16、printk 的调用。
// 名称：hw_set_aid
// 地址：0xb2228
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hw_set_aid(int param_1,int param_2,uint param_3)

{
  _rtw_write16(param_1,*(undefined4 *)(&DAT_001219ec + param_2 * 0x2c),param_3 | 0xf800);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) hw port -%d AID: %d\n",&_LC0,&_LC0,"hw_set_aid",
           *(undefined4 *)(param_1 + 0x46a4),param_2,param_3);
  }
  return;
}
