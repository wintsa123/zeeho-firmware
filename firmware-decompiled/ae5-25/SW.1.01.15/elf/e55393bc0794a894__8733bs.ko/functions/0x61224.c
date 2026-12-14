// 功能：实现 efuse_PostUpdateAction：设置、写入或发送数据；调用 rtw_hal_write_bbreg、printk，使用字符串 "%s%sRTW: %s , done "，根据条件分支处理，读写参数对象字段。
// 名称：efuse_PostUpdateAction
// 地址：0x61224
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void efuse_PostUpdateAction(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;

  cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
  if (cVar1 == '\x16' || cVar1 == '\a') {
    rtw_hal_write_bbreg(param_1,0x608,0xffffffff,*param_2,param_4);
    rtw_hal_write_bbreg(param_1,0x6a0,0xffffffff,param_2[1]);
    rtw_hal_write_bbreg(param_1,0x6a4,0xffffffff,param_2[2]);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW:  %s , done\n",&_LC0,&_LC0,"efuse_PostUpdateAction");
    }
  }
  return;
}
