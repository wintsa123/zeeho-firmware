// 功能：实现 rtw_set_band：设置、写入或发送数据；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) band:%d "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_set_band
// 地址：0x23148
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_set_band(int param_1,uint param_2)

{
  undefined4 uVar1;

  if (param_2 < 3) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) band:%d\n",&_LC2,&_LC2,"rtw_set_band",
             *(undefined4 *)(param_1 + 0x46a4),param_2);
    }
    *(uint *)(param_1 + 0x40f0) = param_2;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s(%s) band:%d fail\n",&_LC2,&_LC2,"rtw_set_band",
             *(undefined4 *)(param_1 + 0x46a4),param_2);
      uVar1 = 0;
    }
  }
  return uVar1;
}
