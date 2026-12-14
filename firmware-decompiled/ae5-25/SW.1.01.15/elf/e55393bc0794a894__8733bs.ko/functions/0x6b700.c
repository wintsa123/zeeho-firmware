// 功能：实现 sdio_free_irq：清理、释放相关资源或注销对象；调用 sdio_claim_host、sdio_release_irq、printk、FAIL、sdio_release_host，使用字符串 "%s%sRTW: %s: sdio_release_irq SUCCESS "，根据条件分支处理，读写参数对象字段。
// 名称：sdio_free_irq
// 地址：0x6b700
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void sdio_free_irq(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(char *)(param_1 + 0xb64) == '\0') {
    return;
  }
  iVar2 = *(int *)(param_1 + 0xd64);
  if (iVar2 != 0) {
    sdio_claim_host(iVar2);
    iVar1 = sdio_release_irq(iVar2);
    if (iVar1 == 0) {
      if (4 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: sdio_release_irq SUCCESS\n",&_LC0,&_LC0,"sdio_free_irq");
      }
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    }
    else {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s: sdio_release_irq FAIL(%d)!\n",&_LC0,&_LC0,"sdio_free_irq",iVar1);
      }
    }
    sdio_release_host(iVar2);
  }
  *(undefined1 *)(param_1 + 0xb64) = 0;
  return;
}
