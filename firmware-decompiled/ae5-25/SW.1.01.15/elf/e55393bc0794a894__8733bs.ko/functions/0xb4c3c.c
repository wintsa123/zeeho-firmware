// 功能：实现 _halmac_sdio_reg_write_32：设置、写入或发送数据；调用 _rtw_zmalloc、_rtw_memcpy、rtw_sdio_write_cmd53、printk、_rtw_mfree，使用字符串 "%s%sRTW: ERROR %s: I/O FAIL! "，根据条件分支处理。
// 名称：_halmac_sdio_reg_write_32
// 地址：0xb4c3c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _halmac_sdio_reg_write_32(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_14;

  local_14 = param_3;
  iVar1 = _rtw_zmalloc(4);
  if (iVar1 != 0) {
    _rtw_memcpy(iVar1,&local_14);
    iVar2 = rtw_sdio_write_cmd53(param_1,param_2,iVar1,4);
    if ((iVar2 == 0) && (1 < rtw_drv_log_level)) {
      printk("%s%sRTW: ERROR %s: I/O FAIL!\n",&_LC1,&_LC1,"_halmac_sdio_reg_write_32");
    }
    _rtw_mfree(iVar1,4);
  }
  return;
}
