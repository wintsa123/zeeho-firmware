// 功能：实现 sdio_deinit：清理、释放相关资源或注销对象；调用 sdio_claim_host、sdio_disable_func、printk、sdio_release_host，使用字符串 "%s%sRTW: ERROR %s: sdio_disable_func(%d) "，根据条件分支处理，读写参数对象字段。
// 名称：sdio_deinit
// 地址：0x6d468
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void sdio_deinit(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xd04);
  if (iVar2 != 0) {
    sdio_claim_host(iVar2);
    iVar1 = sdio_disable_func(iVar2);
    if ((iVar1 != 0) &&
       (*(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1, 1 < rtw_drv_log_level)) {
      printk("%s%sRTW: ERROR %s: sdio_disable_func(%d)\n",&_LC0,&_LC0,"sdio_deinit",iVar1);
    }
    sdio_release_host(iVar2);
  }
  return;
}
