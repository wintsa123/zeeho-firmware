// 功能：实现 _halmac_sdio_cmd52_write：设置、写入或发送数据；调用 rtw_sdio_write_cmd52、printk，使用字符串 "%s%sRTW: ERROR %s: I/O FAIL! "，根据条件分支处理。
// 名称：_halmac_sdio_cmd52_write
// 地址：0xb7184
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _halmac_sdio_cmd52_write(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 local_9 [5];

  local_9[0] = param_3;
  iVar1 = rtw_sdio_write_cmd52(param_1,param_2,local_9,1);
  if ((iVar1 == 0) && (1 < rtw_drv_log_level)) {
    printk("%s%sRTW: ERROR %s: I/O FAIL!\n",&_LC1,&_LC1,"_halmac_sdio_cmd52_write");
  }
  return;
}
