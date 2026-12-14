// 功能：实现 hw_set_aid：设置、写入或发送数据；调用 _rtw_write16、printk、s，使用字符串 "%s%sRTW: %s(%s) hw port -%d AID: %d "，并访问全局量 DAT_001239f8，根据条件分支处理。
// 名称：hw_set_aid
// 地址：0xafe64
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hw_set_aid(int param_1,int param_2,uint param_3)

{
  _rtw_write16(param_1,*(undefined4 *)(&DAT_001239f8 + param_2 * 0x2c),param_3 | 0xf800);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) hw port -%d AID: %d\n",&_LC0,&_LC0,"hw_set_aid",
           *(undefined4 *)(param_1 + 0x463c),param_2,param_3);
  }
  return;
}
